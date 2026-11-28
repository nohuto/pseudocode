/*
 * XREFs of sub_1803AD520 @ 0x1803AD520
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     IsProcessAnExplorer @ 0x1800B3920 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C67C8 @ 0x1801C67C8 (sub_1801C67C8.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18021AB0C @ 0x18021AB0C (sub_18021AB0C.c)
 *     sub_180557110 @ 0x180557110 (sub_180557110.c)
 *     sub_180557758 @ 0x180557758 (sub_180557758.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803AD520(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  HRESULT v4; // eax
  __int64 v5; // rax
  int v6; // eax
  _BYTE v7[8]; // [rsp+20h] [rbp-20h] BYREF
  HANDLE hObject; // [rsp+28h] [rbp-18h] BYREF
  void *ppInterface; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+8h]

  v2 = 1;
  if ( a2 == 1 )
    return v2;
  result = IsProcessAnExplorer();
  if ( !(_DWORD)result )
    return result;
  ppInterface = 0LL;
  sub_18001D3AC((__int64 *)&ppInterface);
  v4 = CoGetCallContext(&stru_180639730, &ppInterface);
  if ( v4 < 0 )
  {
    if ( v4 != -2147417833 )
      sub_1801C67C8((int)retaddr, 612, (int)"shell\\shell32\\taskbandpin.cpp", v4);
    goto LABEL_16;
  }
  hObject = 0LL;
  v5 = *(_QWORD *)ppInterface;
  hObject = 0LL;
  v6 = (*(__int64 (__fastcall **)(void *, __int64, HANDLE *))(v5 + 24))(ppInterface, 4096LL, &hObject);
  if ( v6 >= 0 )
  {
    if ( (unsigned int)sub_18021AB0C(hObject)
      || (int)sub_180557110(hObject, v7) >= 0
      && v7[0]
      && (int)sub_180557758(hObject, L"shellExperience", v7) >= 0
      && v7[0] )
    {
      goto LABEL_12;
    }
  }
  else
  {
    sub_1801E13B8((int)retaddr, 578, (int)"shell\\shell32\\taskbandpin.cpp", v6);
  }
  v2 = 0;
LABEL_12:
  if ( hObject )
    CloseHandle(hObject);
LABEL_16:
  sub_18001D3AC((__int64 *)&ppInterface);
  return v2;
}
