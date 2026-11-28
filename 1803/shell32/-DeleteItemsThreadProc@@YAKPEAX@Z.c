/*
 * XREFs of ?DeleteItemsThreadProc@@YAKPEAX@Z @ 0x1801BF8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     DeleteItemsInDataObject @ 0x1801AB8D8 (DeleteItemsInDataObject.c)
 */

__int64 __fastcall DeleteItemsThreadProc(__int64 a1)
{
  IUnknown *v2; // rbx
  __int64 v3; // rcx
  LPVOID v5; // [rsp+20h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_DefCM_DeleteItemsThread_Start);
  v2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( CoGetInterfaceAndReleaseStream(*(LPSTREAM *)a1, &GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    v5 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&v5);
      CoGetInterfaceAndReleaseStream(*(LPSTREAM *)(a1 + 8), &GUID_00000000_0000_0000_c000_000000000046, &v5);
      v2 = (IUnknown *)v5;
    }
    DeleteItemsInDataObject(*(HWND *)(a1 + 16), *(_DWORD *)(a1 + 24), v2, (struct IDataObject *)ppv);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&v5);
  }
  LocalFree((HLOCAL)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v3, &ShellTask_DefCM_DeleteItemsThread_Stop);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
