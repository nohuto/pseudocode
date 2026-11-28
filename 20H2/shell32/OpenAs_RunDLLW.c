/*
 * XREFs of OpenAs_RunDLLW @ 0x1801C6BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C782C @ 0x1801C782C (sub_1801C782C.c)
 *     sub_1801C78D0 @ 0x1801C78D0 (sub_1801C78D0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OpenAs_RunDLLW(__int64 a1, __int64 a2, const WCHAR *a3)
{
  HRESULT v5; // esi
  int v6; // ebx
  _QWORD v8[2]; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+30h] [rbp-30h]
  __int64 (__fastcall **v10)(LPVOID); // [rsp+38h] [rbp-28h] BYREF
  LONG pcRef; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *ppunk; // [rsp+48h] [rbp-18h] BYREF

  SetProcessDPIAware();
  v5 = sub_18004C280();
  pcRef = 0;
  ppunk = 0LL;
  SHCreateThreadRef(&pcRef, &ppunk);
  SHSetThreadRef(ppunk);
  v10 = &off_1805B2350;
  SetProcessReference(ppunk);
  v8[0] = a3;
  v8[1] = 0LL;
  v6 = 15;
  if ( PathIsURLW(a3) )
    v6 = 207;
  v9 = v6;
  sub_1801C78D0(a1, v8);
  sub_1801C782C(&v10);
  if ( !v5 )
    CoUninitialize();
  v10 = &off_1805A6B20;
  return sub_1801C782C(&v10);
}
