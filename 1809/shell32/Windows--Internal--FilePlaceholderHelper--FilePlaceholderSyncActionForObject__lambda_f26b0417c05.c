/*
 * XREFs of Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionForObject__lambda_f26b0417c056da45118334f612bd905b___ @ 0x1804319D8
 * Callers:
 *     ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x180432EC8 (-FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlace.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_f26b0417c056da45118334f612bd905b___ @ 0x180431BE4 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionWithCallbackOutput__lambda_f2.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionForObject__lambda_f26b0417c056da45118334f612bd905b___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5)
{
  __int64 v8; // rdx
  int v9; // ebx
  __int64 (__fastcall ***v11)(_QWORD, __int64, _QWORD *); // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  int v13; // [rsp+30h] [rbp-10h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v9 = Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_f26b0417c056da45118334f612bd905b___(
         a1,
         v8,
         &v12,
         a5);
  if ( v9 >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
    v9 = (*(__int64 (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, &v13, &v11);
    if ( v13 < 0 )
      v9 = v13;
    if ( v9 >= 0 )
      v9 = (**v11)(v11, a3, a4);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return (unsigned int)v9;
}
