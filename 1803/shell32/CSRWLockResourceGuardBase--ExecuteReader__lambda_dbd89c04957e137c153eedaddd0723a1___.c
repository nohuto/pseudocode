/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_dbd89c04957e137c153eedaddd0723a1___ @ 0x180071FAC
 * Callers:
 *     ?GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z @ 0x180073310 (-GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     ?v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x1800721A0 (-v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_dbd89c04957e137c153eedaddd0723a1___(
        PSRWLOCK *this,
        __int64 a2)
{
  __int64 (*Ptr)(void); // rax
  char IsResourceReady; // al
  signed int v6; // ebx
  bool (__fastcall *v7)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden); // rax
  bool v8; // al

  Ptr = (__int64 (*)(void))(*this)->Ptr;
  if ( (char *)Ptr == (char *)CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady )
    IsResourceReady = CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this);
  else
    IsResourceReady = Ptr();
  v6 = IsResourceReady == 0 ? 0x80070015 : 0;
  if ( IsResourceReady )
  {
    AcquireSRWLockShared(this[1]);
    v7 = (bool (__fastcall *)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden))(*this)->Ptr;
    if ( v7 == CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady )
      v8 = CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this);
    else
      v8 = v7((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this);
    if ( v8 )
    {
      ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1140LL);
      v6 = ***(_DWORD ***)a2 == 0 ? 0x80004005 : 0;
    }
    else
    {
      v6 = -2147024875;
    }
    ReleaseSRWLockShared(this[1]);
  }
  if ( v6 == -2147024875 )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v6 = ((__int64 (__fastcall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v6 >= 0) )
    {
      ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1140LL);
      v6 = ***(_DWORD ***)a2 == 0 ? 0x80004005 : 0;
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return (unsigned int)v6;
}
