/*
 * XREFs of ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x18002E2C0
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18014D3DC (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x18002BE70 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x18002D040 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x18002D9E0 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800E8B14 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_SignalInterrupt(CChangeNotify *this, __int64 a2)
{
  unsigned __int128 v2; // rax
  unsigned __int64 v3; // rsi
  _QWORD *v4; // r15
  char *v5; // r12
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // r14
  __int64 v8; // r8
  __int64 v9; // rbx
  int v10; // edi
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdi
  char *v14; // rax
  char *v15; // rbp
  unsigned __int64 v16; // r12
  unsigned int v17; // edi
  __int64 v18; // r10
  __int64 v19; // rbx
  FileSystemInterruptSource *v20; // rcx
  __int64 (__fastcall *v21)(FileSystemInterruptSource *, int, void **); // rax
  int v22; // r8d
  HWND v23; // rcx
  FileSystemInterruptSource *v24; // rcx
  __int64 (__fastcall *v25)(FileSystemInterruptSource *, int); // rax
  unsigned __int64 i; // rbx
  __int64 v27; // r10
  unsigned int (__fastcall *v28)(__int64, volatile int *); // rax
  FileSystemInterruptSource *v29; // r10
  FileSystemInterruptSource *(__fastcall *v30)(FileSystemInterruptSource *, char); // rax
  __int64 v31; // [rsp+20h] [rbp-68h]
  char *v32; // [rsp+28h] [rbp-60h]
  char v34; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v35; // [rsp+40h] [rbp-48h] BYREF
  LPMALLOC ppMalloc; // [rsp+48h] [rbp-40h] BYREF

  *((_QWORD *)&v2 + 1) = a2;
  *(_QWORD *)&v2 = (char *)this + 64;
  v3 = 0LL;
  v4 = 0LL;
  v31 = *((_QWORD *)&v2 + 1);
  v5 = 0LL;
  v6 = 0LL;
  v32 = (char *)this + 64;
  v35 = 0LL;
  v7 = 1LL;
  while ( 1 )
  {
    v8 = 4294967294LL;
    if ( v4 )
    {
      v4 = (_QWORD *)*v4;
    }
    else
    {
      if ( !(_QWORD)v2 )
        break;
      v4 = *(_QWORD **)v2;
    }
    if ( !v4 )
      break;
    v9 = v4[1];
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v9 + 8LL))(v4[1], *((_QWORD *)&v2 + 1), 4294967294LL);
      v8 = 4294967294LL;
    }
    v10 = 0;
    if ( v3 == v6 )
    {
      v10 = -2147024774;
      if ( v7 <= 0xFFFFFFFE )
      {
        v10 = 0;
        if ( v7 > v6 )
        {
          v2 = v6 * (unsigned __int128)2uLL;
          if ( !is_mul_ok(v6, 2uLL) )
          {
            v10 = -2147024362;
            goto LABEL_28;
          }
          v11 = v6 + 4096;
          if ( v6 <= 0x1000 )
            v11 = 2 * v6;
          v12 = v7;
          if ( v7 <= v11 )
            v12 = v11;
          if ( v12 <= 0xFFFFFFFE )
          {
            if ( v7 > v11 )
              v11 = v7;
          }
          else
          {
            v11 = 4294967294LL;
          }
          v2 = v11 * (unsigned __int128)8uLL;
          v13 = 8 * v11;
          if ( is_mul_ok(v11, 8uLL) )
          {
            v15 = (char *)CoTaskMemRealloc(v5, 8 * v11);
            if ( !v15 )
            {
              v10 = -2147024882;
              goto LABEL_28;
            }
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v16 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v15);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              if ( v16 > v13 )
                memset_0(&v15[v13], 0, v16 - v13);
            }
            v10 = 0;
            v6 = v11;
            v5 = v15;
          }
          else
          {
            v10 = -2147024362;
          }
          v3 = v35;
        }
      }
      if ( v10 < 0 )
        goto LABEL_28;
    }
    ++v7;
    v35 = v3 + 1;
    v14 = &v5[8 * v3];
    if ( v14 )
    {
      *(_QWORD *)v14 = 0LL;
      if ( v14 != &v34 )
      {
        *(_QWORD *)v14 = v9;
        v9 = 0LL;
      }
    }
LABEL_28:
    if ( v9 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 16LL))(v9, *((_QWORD *)&v2 + 1), v8);
    v3 = v35;
    if ( v10 < 0 )
      goto LABEL_59;
    *(_QWORD *)&v2 = v32;
  }
  v17 = 0;
  if ( v3 )
  {
    v18 = v31;
    v19 = 0LL;
    while ( 1 )
    {
      v20 = *(FileSystemInterruptSource **)&v5[8 * v19];
      v21 = *(__int64 (__fastcall **)(FileSystemInterruptSource *, int, void **))(*(_QWORD *)v20 + 32LL);
      if ( v21 == FileSystemInterruptSource::GetEvent )
      {
        *((_QWORD *)&v2 + 1) = 0LL;
        v22 = -2147467259;
        v35 = 0LL;
        if ( *((_BYTE *)v20 + 84) && *((_QWORD *)v20 + 11) )
        {
          *((_QWORD *)&v2 + 1) = *((_QWORD *)v20 + 11);
          v35 = *((_QWORD *)&v2 + 1);
          v22 = 0;
        }
        else if ( !*((_DWORD *)v20 + 20)
               && *((_DWORD *)v20 + 14)
               && (unsigned __int64)(*((_QWORD *)v20 + 9) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          *((_QWORD *)&v2 + 1) = *((_QWORD *)v20 + 9);
          v22 = 0;
          v35 = *((_QWORD *)&v2 + 1);
        }
      }
      else
      {
        LODWORD(v2) = v21(v20, 1, (void **)&v35);
        *((_QWORD *)&v2 + 1) = v35;
        v22 = v2;
        v18 = v31;
      }
      if ( v22 >= 0 && *((_QWORD *)&v2 + 1) == v18 )
        break;
      v19 = ++v17;
      if ( v17 >= v3 )
        goto LABEL_59;
    }
    if ( !*((_DWORD *)this + 24) )
    {
      v23 = (HWND)*((_QWORD *)this + 3);
      *((_DWORD *)this + 24) = 1;
      SetTimer(v23, 1uLL, 0x3E8u, 0LL);
    }
    v24 = *(FileSystemInterruptSource **)&v5[8 * v19];
    v25 = *(__int64 (__fastcall **)(FileSystemInterruptSource *, int))(*(_QWORD *)v24 + 40LL);
    if ( v25 == FileSystemInterruptSource::Reset )
      FileSystemInterruptSource::Reset(v24, 1);
    else
      v25(v24, 1);
  }
LABEL_59:
  if ( v5 )
  {
    for ( i = 0LL; i < v3; ++i )
    {
      v27 = *(_QWORD *)&v5[8 * i];
      if ( v27 )
      {
        *(_QWORD *)&v5[8 * i] = 0LL;
        v28 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v27 + 16LL);
        if ( v28 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release )
          goto LABEL_70;
        if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
               (Microsoft::WRL::Details *)(v27 + 28),
               *((volatile int **)&v2 + 1)) )
        {
          continue;
        }
        v30 = *(FileSystemInterruptSource *(__fastcall **)(FileSystemInterruptSource *, char))(*(_QWORD *)v29 + 88LL);
        if ( v30 == FileSystemInterruptSource::`scalar deleting destructor' )
          FileSystemInterruptSource::`scalar deleting destructor'(v29, 1);
        else
          v30(v29, 1);
        if ( !Microsoft::WRL::Details::ModuleBase::module_ )
          continue;
        v28 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                     + 16LL);
        if ( (char *)v28 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
        else
LABEL_70:
          ((void (*)(void))v28)();
      }
    }
    CoTaskMemFree(v5);
  }
}
