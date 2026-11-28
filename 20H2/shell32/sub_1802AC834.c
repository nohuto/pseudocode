/*
 * XREFs of sub_1802AC834 @ 0x1802AC834
 * Callers:
 *     SHExecuteErrorMessageBox @ 0x1802ACA10 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180096A04 @ 0x180096A04 (sub_180096A04.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802AC834(HWND a1, int a2)
{
  HWND Ancestor; // rbx
  BOOL v3; // eax
  HWND v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  HANDLE hObject; // [rsp+30h] [rbp-30h] BYREF
  HWND pData[2]; // [rsp+38h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-18h]
  int v11; // [rsp+4Ch] [rbp-14h]
  int v12; // [rsp+50h] [rbp-10h]
  unsigned int v13; // [rsp+54h] [rbp-Ch]

  pData[0] = 0LL;
  v13 = 0;
  pData[1] = a1;
  v10 = a2;
  v11 = 9741;
  v12 = 9743;
  if ( a1 )
  {
    Ancestor = GetAncestor(a1, 2u);
    if ( IsWindowEnabled(Ancestor) )
    {
      v3 = EnableWindow(Ancestor, 0);
      v4 = pData[0];
      if ( !v3 )
        v4 = Ancestor;
      pData[0] = v4;
    }
  }
  if ( SHCreateThreadWithHandle((LPTHREAD_START_ROUTINE)sub_1802AC400, pData, 8u, 0LL, &hObject) )
  {
    sub_180096A04(v5, &hObject, 1u, 0xFFFFFFFF, 0x1CFFu, 0);
    CloseHandle(hObject);
    v6 = v13;
  }
  else
  {
    v6 = sub_180036360();
  }
  if ( pData[0] )
    EnableWindow(pData[0], 1);
  return v6;
}
