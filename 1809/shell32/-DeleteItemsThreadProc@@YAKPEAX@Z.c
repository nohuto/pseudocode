/*
 * XREFs of ?DeleteItemsThreadProc@@YAKPEAX@Z @ 0x180206FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     DeleteItemsInDataObject @ 0x1801F1F58 (DeleteItemsInDataObject.c)
 */

__int64 __fastcall DeleteItemsThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  IUnknown *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  LPVOID v8; // [rsp+20h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_DefCM_DeleteItemsThread_Start, a3);
  v4 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( CoGetInterfaceAndReleaseStream(*(LPSTREAM *)a1, &GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    v8 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
      CoGetInterfaceAndReleaseStream(*(LPSTREAM *)(a1 + 8), &GUID_00000000_0000_0000_c000_000000000046, &v8);
      v4 = (IUnknown *)v8;
    }
    DeleteItemsInDataObject(*(HWND *)(a1 + 16), *(_DWORD *)(a1 + 24), v4, (struct IDataObject *)ppv);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
  }
  LocalFree((HLOCAL)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v5, (__int64)&ShellTask_DefCM_DeleteItemsThread_Stop, v6);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
