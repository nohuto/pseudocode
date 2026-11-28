/*
 * XREFs of sub_1400066B0 @ 0x1400066B0
 * Callers:
 *     sub_14000600C @ 0x14000600C (sub_14000600C.c)
 *     sub_14000660C @ 0x14000660C (sub_14000660C.c)
 * Callees:
 *     sub_1400067CC @ 0x1400067CC (sub_1400067CC.c)
 *     sub_140006BD0 @ 0x140006BD0 (sub_140006BD0.c)
 *     sub_140009C84 @ 0x140009C84 (sub_140009C84.c)
 *     sub_140009D00 @ 0x140009D00 (sub_140009D00.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140050F48 @ 0x140050F48 (sub_140050F48.c)
 *     sub_14005175C @ 0x14005175C (sub_14005175C.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 */

__int64 __fastcall sub_1400066B0(__int64 a1, _QWORD *a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  _DWORD *v8; // rax
  int v10; // eax
  HANDLE Mutex; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD *v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+288h] [rbp+188h]

  *a2 = 0LL;
  CurrentProcessId = GetCurrentProcessId();
  sub_1400221D0(Name, 260LL, L"Local\\SM0:%d:%d:%hs", CurrentProcessId, 304, a1);
  Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  v5 = Mutex;
  if ( !Mutex )
  {
    v7 = sub_140050F48();
    goto LABEL_9;
  }
  sub_140006BD0(&Mutex, &v13);
  v12 = 0LL;
  v6 = sub_1400067CC(Name, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v12;
    if ( v12 )
    {
      *a2 = v12;
      *(_DWORD *)*a2 = *v8 + 1;
    }
    else
    {
      v10 = sub_14005175C(Name, &Mutex, a2);
      v7 = v10;
      if ( v10 < 0 )
      {
        sub_14005231C(retaddr, 297LL, "wil", (unsigned int)v10);
        goto LABEL_6;
      }
    }
    v7 = 0;
LABEL_6:
    v5 = Mutex;
    goto LABEL_7;
  }
  sub_14005231C(retaddr, 289LL, "wil", (unsigned int)v6);
LABEL_7:
  if ( v13 )
    sub_140009D00();
LABEL_9:
  if ( v5 )
    sub_140009C84(v5);
  return v7;
}
