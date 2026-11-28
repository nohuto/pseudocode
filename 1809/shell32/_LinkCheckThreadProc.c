/*
 * XREFs of _LinkCheckThreadProc @ 0x180464F40
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z @ 0x180462F54 (-Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z.c)
 *     ?_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z @ 0x180463588 (-_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z.c)
 */

__int64 __fastcall LinkCheckThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  BOOL v5; // esi
  UINT v6; // edi
  HWND v7; // rcx
  HWND DlgItem; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  DWORD BinaryType[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_LinkProp_LinkCheckThread_Start, a3);
  while ( *(_DWORD *)(a1 + 48) )
  {
    WaitForSingleObject(*(HANDLE *)(a1 + 56), 0xFFFFFFFF);
    ResetEvent(*(HANDLE *)(a1 + 56));
    if ( !*(_DWORD *)(a1 + 48) )
      break;
    if ( (unsigned int)_GetTargetOfLink((HWND *)a1, pszPath, v4) - 1 <= 0x102
      && (PathIsUNCW(pszPath) || GetDriveTypeW(pszPath) == 4
                              || GetBinaryTypeW(pszPath, BinaryType) && BinaryType[0] == 2) )
    {
      v5 = 1;
      v6 = 0;
    }
    else
    {
      v5 = 0;
      v6 = 1;
    }
    v7 = *(HWND *)(a1 + 24);
    *(_DWORD *)(a1 + 64) = v5;
    *(_DWORD *)(a1 + 68) = v6;
    if ( v7 && IsWindow(v7) )
    {
      CheckDlgButton(*(HWND *)(a1 + 24), 12306, v6);
      DlgItem = GetDlgItem(*(HWND *)(a1 + 24), 12306);
      EnableWindow(DlgItem, v5);
    }
  }
  *(_DWORD *)(a1 + 44) = 0;
  Release_LinkPropData((volatile signed __int32 *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v9, (__int64)&ShellTask_LinkProp_LinkCheckThread_Stop, v10);
  return 0LL;
}
