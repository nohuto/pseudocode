/*
 * XREFs of ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1804270D0
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180421FA0 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800153DC (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PathComparePaths @ 0x18004D8B0 (PathComparePaths.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180109478 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x1801EB078 (-IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801ED894 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1803D0628 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180424FE4 (-_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x180426E24 (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
 */

__int64 __fastcall CFSTransfer::_IsAllowedRecycleBinOperation(__int64 a1, char a2, _BYTE *a3)
{
  int inited; // ebx
  const WCHAR *v7; // rdx
  const WCHAR *v8; // rcx
  char v9; // si
  int v10; // eax
  __int64 v11; // rdx
  const struct _GUID *v12; // r8
  void *v13; // rbx
  int v14; // eax
  LPVOID v16[2]; // [rsp+30h] [rbp-29h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-19h]
  void *v18; // [rsp+50h] [rbp-9h] BYREF
  void *v19; // [rsp+58h] [rbp-1h] BYREF
  PWSTR ppszPathOut; // [rsp+60h] [rbp+7h] BYREF
  __int64 v21; // [rsp+68h] [rbp+Fh]
  __int64 v22; // [rsp+70h] [rbp+17h]
  __int64 v23; // [rsp+78h] [rbp+1Fh] BYREF

  *a3 = 0;
  inited = CFSTransfer::_InitRecycleBin((CFSTransfer *)a1);
  if ( inited >= 0 )
  {
    IsPathUnderRecycleBin(
      *(struct IRecycleBinManager **)(a1 + 840),
      *(const unsigned __int16 **)(a1 + 216),
      (int *)&v18);
    if ( (_DWORD)v18 )
    {
      *a3 = 1;
      if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**(_QWORD **)(a1 + 840) + 32LL))(
              *(_QWORD *)(a1 + 840),
              *(_QWORD *)(a1 + 216),
              v16) )
      {
        v7 = *(const WCHAR **)(a1 + 272);
        ppszPathOut = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        if ( !v7 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
          v8 = *(const WCHAR **)(a1 + 264);
          v21 = -1LL;
          v22 = -1LL;
          inited = PathAllocCombine(v8, (PCWSTR)(a1 + 296), 1u, &ppszPathOut);
          if ( inited < 0 )
          {
LABEL_27:
            UnInitDeletedItem(v16);
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
            return (unsigned int)inited;
          }
          v7 = ppszPathOut;
        }
        if ( (unsigned int)PathComparePaths((WCHAR *)lpString2, v7) == 2 )
        {
          if ( !*(_QWORD *)(a1 + 272) )
          {
            *(_QWORD *)(a1 + 272) = ppszPathOut;
            *(_DWORD *)(a1 + 820) = 0;
            ppszPathOut = 0LL;
            v22 = 0LL;
            v21 = 0LL;
          }
        }
        else
        {
          v19 = 0LL;
          v9 = 0;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
          inited = CSyncRootManager_CreateInstance(&GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &v19);
          if ( inited >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(void *, LPCWCH, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v19 + 32LL))(
                    v19,
                    lpString2,
                    0LL,
                    0LL,
                    0LL);
            inited = v10;
            if ( v10 < 0 )
            {
              if ( (unsigned int)IsErrorNotFoundHResult(v10) )
                inited = 0;
            }
            else
            {
              v9 = 1;
            }
            if ( inited >= 0 && (v9 || (a2 & 2) != 0) )
            {
              if ( *(_BYTE *)(a1 + 240) )
              {
                inited = -2144927677;
              }
              else if ( (*(_BYTE *)(a1 + 224) & 0x10) != 0 )
              {
                v18 = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
                inited = CFSTransfer::_CreatePlaceholderStatusNotCondition(
                           (const unsigned __int16 **)a1,
                           v11,
                           v12,
                           &v18);
                if ( inited >= 0 )
                {
                  v13 = v18;
                  v23 = 0LL;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
                  v14 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, 1LL, &v23);
                  if ( !v14 )
                    v14 = -2144927677;
                  inited = v14;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
              }
            }
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
        }
        goto LABEL_27;
      }
    }
  }
  return (unsigned int)inited;
}
