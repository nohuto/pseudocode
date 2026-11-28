/*
 * XREFs of ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z @ 0x180039DD0
 * Callers:
 *     DllCanUnloadNow @ 0x180038DD0 (DllCanUnloadNow.c)
 *     ??1?$DefaultModule@$04@Details@WRL@Microsoft@@UEAA@XZ @ 0x180039ECC (--1-$DefaultModule@$04@Details@WRL@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x180039720 (-GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x180039730 (-GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ @ 0x180039750 (-GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::WRL::Details::TerminateMap(
        Microsoft::WRL::Details *this,
        struct Microsoft::WRL::Details::ModuleBase *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rdi
  char v5; // si
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v6)(Microsoft::WRL::Details::ModuleBase *); // rax
  const struct Microsoft::WRL::Details::CreatorMap **FirstEntryPointer; // rax
  const struct Microsoft::WRL::Details::CreatorMap **v8; // rbx
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v9)(Microsoft::WRL::Details::ModuleBase *); // rax
  const struct Microsoft::WRL::Details::CreatorMap **LastEntryPointer; // rax
  const struct Microsoft::WRL::Details::CreatorMap **i; // rdi
  __int64 (__fastcall *v12)(Microsoft::WRL::Details::ModuleBase *); // rax
  volatile unsigned int v13; // eax
  __int64 (__fastcall *v14)(Microsoft::WRL::Details::ModuleBase *); // rax
  int ObjectCount; // eax
  RTL_SRWLOCK *v17; // rbp
  void **v18; // rax
  void *v19; // r15
  PVOID v20; // rax

  v3 = *(_QWORD *)this;
  v5 = (char)a3;
  v6 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 32LL);
  if ( v6 == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
  {
    FirstEntryPointer = Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(this);
  }
  else
  {
    FirstEntryPointer = (const struct Microsoft::WRL::Details::CreatorMap **)((__int64 (__fastcall *)(Microsoft::WRL::Details *, struct Microsoft::WRL::Details::ModuleBase *))v6)(
                                                                               this,
                                                                               a2);
    v3 = *(_QWORD *)this;
  }
  v8 = FirstEntryPointer + 1;
  v9 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(v3 + 48);
  if ( v9 == Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer )
    LastEntryPointer = Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(this);
  else
    LastEntryPointer = v9(this);
  for ( i = LastEntryPointer; v8 < i; ++v8 )
  {
    if ( *v8 )
    {
      v12 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 24LL);
      if ( v12 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
        v13 = Microsoft::WRL::Details::ModuleBase::objectCount_;
      else
        v13 = v12(this);
      if ( v13 && !v5 )
        return 0;
      if ( **((_QWORD **)*v8 + 3) )
      {
        v17 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
        AcquireSRWLockExclusive(v17);
        v18 = (void **)*((_QWORD *)*v8 + 3);
        v19 = *v18;
        if ( *v18 )
        {
          *v18 = 0LL;
          if ( v17 )
            ReleaseSRWLockExclusive(v17);
          v20 = DecodePointer(v19);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v20 + 16LL))(v20);
        }
        else if ( v17 )
        {
          ReleaseSRWLockExclusive(v17);
        }
      }
    }
  }
  v14 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 24LL);
  if ( v14 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
    ObjectCount = Microsoft::WRL::Details::ModuleBase::GetObjectCount(this);
  else
    ObjectCount = v14(this);
  return !ObjectCount;
}
