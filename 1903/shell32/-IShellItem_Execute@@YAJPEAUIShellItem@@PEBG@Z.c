/*
 * XREFs of ?IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z @ 0x1804EF4F0
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023EC60 (-v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180037290 (ShellExecuteExW.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall IShellItem_Execute(IUnknown *a1, unsigned __int16 *a2)
{
  HRESULT Error; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+10h] BYREF

  pv = a2;
  Error = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&pv);
  if ( Error >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpIDList = pv;
    pExecInfo.lpVerb = L"synchronize";
    pExecInfo.fMask = 16396;
    pExecInfo.nShow = 1;
    if ( ShellExecuteExW(&pExecInfo) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    CoTaskMemFree(pv);
  }
  return (unsigned int)Error;
}
