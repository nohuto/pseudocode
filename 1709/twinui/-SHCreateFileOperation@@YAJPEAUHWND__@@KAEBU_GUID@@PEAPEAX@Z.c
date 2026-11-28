/*
 * XREFs of ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803831C0
 * Callers:
 *     ?ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z @ 0x180382594 (-ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateFileOperation(HWND__ *hwndParent, unsigned int ppv, IFileOperation *a3, void **dwFlags)
{
  HRESULT Instance; // ebx
  IFileOperation *pfo; // [rsp+50h] [rbp+18h] BYREF

  pfo = a3;
  Instance = CoCreateInstance(&CLSID_FileOperation, 0LL, 3u, &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8, (LPVOID *)&pfo);
  if ( Instance >= 0 )
  {
    Instance = pfo->SetOperationFlags(pfo, 4u);
    if ( Instance >= 0 )
    {
      Instance = pfo->SetOwnerWindow(pfo, hwndParent);
      if ( Instance >= 0 )
        Instance = pfo->QueryInterface(pfo, &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8, dwFlags);
    }
    pfo->Release(pfo);
  }
  return (unsigned int)Instance;
}
