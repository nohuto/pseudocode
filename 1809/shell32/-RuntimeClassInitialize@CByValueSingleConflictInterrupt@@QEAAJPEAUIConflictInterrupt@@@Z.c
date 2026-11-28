/*
 * XREFs of ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z @ 0x1803B75C4
 * Callers:
 *     ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConflictInterrupt@@$$QEAPEAU3@@Z @ 0x1803B4778 (--$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z @ 0x1803B6A90 (-Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z.c)
 *     SHFormatMessageArgAlloc @ 0x1804F7B50 (SHFormatMessageArgAlloc.c)
 */

__int64 __fastcall CByValueSingleConflictInterrupt::RuntimeClassInitialize(
        LPITEMIDLIST *this,
        struct IConflictInterrupt *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rax
  IUnknown *v6; // rbx
  __int64 v7; // rbx
  LPITEMIDLIST v8; // rcx
  ITEMIDLIST *v9; // r14
  IUnknown *v10; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-29h] BYREF
  IUnknown *v13; // [rsp+38h] [rbp-21h] BYREF
  ITEMIDLIST *v14; // [rsp+40h] [rbp-19h] BYREF
  __int64 v15; // [rsp+48h] [rbp-11h]
  __int64 v16; // [rsp+50h] [rbp-9h]
  __int64 v17; // [rsp+58h] [rbp-1h] BYREF
  __int64 v18; // [rsp+60h] [rbp+7h]
  __int64 v19; // [rsp+68h] [rbp+Fh]
  __int64 v20; // [rsp+70h] [rbp+17h] BYREF
  __int64 v21; // [rsp+78h] [rbp+1Fh]
  __int64 v22; // [rsp+80h] [rbp+27h]

  v4 = CByValueOperationInterrupt::Initialize((CByValueOperationInterrupt *)this, a2);
  if ( v4 >= 0 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v4 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, GUID *, IUnknown **))(*(_QWORD *)a2 + 48LL))(
           a2,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &punk);
    if ( v4 >= 0 )
    {
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      v5 = *(_QWORD *)a2;
      v21 = -1LL;
      v22 = -1LL;
      v4 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, __int64 *))(v5 + 32))(a2, &v20);
      if ( v4 >= 0 )
      {
        v6 = punk;
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64 *))v6->lpVtbl[1].Release)(v6, 0LL, &v17);
        if ( v4 >= 0 )
        {
          v7 = v17;
          v14 = 0LL;
          v15 = 0LL;
          v16 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
          v15 = -1LL;
          v16 = -1LL;
          v4 = SHFormatMessageArgAlloc(1280LL, v20, 0LL, 0LL, &v14, v7, (_DWORD)punk, (_DWORD)v13);
          if ( v4 >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 6));
            v8 = this[6];
            v9 = v14;
            v14 = 0LL;
            v16 = 0LL;
            v15 = 0LL;
            if ( v8 )
              CoTaskMemFree(v8);
            v10 = punk;
            this[6] = v9;
            this[8] = (LPITEMIDLIST)-1LL;
            this[7] = (LPITEMIDLIST)-1LL;
            v4 = SHGetIDListFromObject(v10, this + 15);
            if ( v4 >= 0 )
            {
              v13 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
              v4 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, GUID *, IUnknown **))(*(_QWORD *)a2 + 56LL))(
                     a2,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v13);
              if ( v4 >= 0 )
              {
                v4 = SHGetIDListFromObject(v13, this + 16);
                if ( v4 >= 0 )
                  v4 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, char *))(*(_QWORD *)a2 + 64LL))(
                         a2,
                         (char *)this + 136);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  }
  return (unsigned int)v4;
}
