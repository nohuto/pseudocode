/*
 * XREFs of ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x180448770
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180443400 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PathComparePaths @ 0x180032DF0 (PathComparePaths.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18010D364 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x1802113B8 (-IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x180213880 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1803FB5D8 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180446578 (-_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x1804484C0 (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFSTransfer::_IsAllowedRecycleBinOperation(__int64 a1, char a2, _BYTE *a3)
{
  int inited; // ebx
  const WCHAR *v7; // rdx
  char v8; // si
  int v9; // eax
  __int64 v10; // rdx
  const struct _GUID *v11; // r8
  void *v12; // rbx
  __int64 (__fastcall *v13)(void *, __int64, __int64 *); // rdi
  int v14; // eax
  PWSTR v15; // rax
  LPVOID v17[2]; // [rsp+30h] [rbp-29h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-19h]
  void *v19; // [rsp+50h] [rbp-9h] BYREF
  __int64 v20; // [rsp+58h] [rbp-1h] BYREF
  PWSTR ppszPathOut; // [rsp+60h] [rbp+7h] BYREF
  __int64 v22; // [rsp+68h] [rbp+Fh]
  __int64 v23; // [rsp+70h] [rbp+17h]
  __int64 v24; // [rsp+78h] [rbp+1Fh] BYREF

  *a3 = 0;
  inited = CFSTransfer::_InitRecycleBin((CFSTransfer *)a1);
  if ( inited >= 0 )
  {
    IsPathUnderRecycleBin(
      *(struct IRecycleBinManager **)(a1 + 808),
      *(const unsigned __int16 **)(a1 + 184),
      (int *)&v19);
    if ( (_DWORD)v19 )
    {
      *a3 = 1;
      if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**(_QWORD **)(a1 + 808) + 32LL))(
              *(_QWORD *)(a1 + 808),
              *(_QWORD *)(a1 + 184),
              v17) )
      {
        ppszPathOut = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v7 = *(const WCHAR **)(a1 + 240);
        if ( !v7 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
          v22 = -1LL;
          v23 = -1LL;
          inited = PathAllocCombine(*(PCWSTR *)(a1 + 232), (PCWSTR)(a1 + 264), 1u, &ppszPathOut);
          if ( inited < 0 )
          {
LABEL_27:
            UnInitDeletedItem(v17);
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
            return (unsigned int)inited;
          }
          v7 = ppszPathOut;
        }
        if ( (unsigned int)PathComparePaths((WCHAR *)lpString2, v7) == 2 )
        {
          if ( !*(_QWORD *)(a1 + 240) )
          {
            *(_DWORD *)(a1 + 788) = 0;
            v15 = ppszPathOut;
            ppszPathOut = 0LL;
            v23 = 0LL;
            v22 = 0LL;
            *(_QWORD *)(a1 + 240) = v15;
          }
        }
        else
        {
          v8 = 0;
          v20 = 0LL;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v20);
          inited = FECommon_CSyncRootManager_CreateInstance(&GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &v20);
          if ( inited >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, LPCWCH, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v20 + 32LL))(
                   v20,
                   lpString2,
                   0LL,
                   0LL,
                   0LL);
            inited = v9;
            if ( v9 < 0 )
            {
              if ( (unsigned int)IsErrorNotFoundHResult(v9) )
                inited = 0;
            }
            else
            {
              v8 = 1;
            }
            if ( inited >= 0 && (v8 || (a2 & 2) != 0) )
            {
              if ( *(_BYTE *)(a1 + 208) )
              {
                inited = -2144927677;
              }
              else if ( (*(_BYTE *)(a1 + 192) & 0x10) != 0 )
              {
                v19 = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
                inited = CFSTransfer::_CreatePlaceholderStatusNotCondition(
                           (const unsigned __int16 **)a1,
                           v10,
                           v11,
                           &v19);
                if ( inited >= 0 )
                {
                  v24 = 0LL;
                  v12 = v19;
                  v13 = *(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v19 + 24LL);
                  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v24);
                  v14 = v13(v12, 1LL, &v24);
                  if ( !v14 )
                    v14 = -2144927677;
                  inited = v14;
                  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v24);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
              }
            }
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v20);
        }
        goto LABEL_27;
      }
    }
  }
  return (unsigned int)inited;
}
