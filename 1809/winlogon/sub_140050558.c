/*
 * XREFs of sub_140050558 @ 0x140050558
 * Callers:
 *     sub_140051118 @ 0x140051118 (sub_140051118.c)
 * Callees:
 *     sub_1400067CC @ 0x1400067CC (sub_1400067CC.c)
 *     sub_140006BD0 @ 0x140006BD0 (sub_140006BD0.c)
 *     sub_140009C84 @ 0x140009C84 (sub_140009C84.c)
 *     sub_140009D00 @ 0x140009D00 (sub_140009D00.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140050F48 @ 0x140050F48 (sub_140050F48.c)
 *     sub_1400515F0 @ 0x1400515F0 (sub_1400515F0.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_1400529E4 @ 0x1400529E4 (sub_1400529E4.c)
 */

__int64 __fastcall sub_140050558(__int64 a1, _QWORD *a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  HANDLE v6; // rbx
  unsigned int v7; // edi
  int v8; // eax
  _DWORD *v9; // rax
  int v11; // eax
  HANDLE v12; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD *v13; // [rsp+38h] [rbp-C8h] BYREF
  void *v14; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+288h] [rbp+188h]

  *a2 = 0LL;
  CurrentProcessId = GetCurrentProcessId();
  sub_1400221D0((wchar_t *)Name, 260LL, L"Local\\SM0:%d:%d:%hs", CurrentProcessId, 120, a1);
  v12 = 0LL;
  Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  sub_1400529E4(&v12, Mutex);
  v6 = v12;
  if ( !v12 )
    return (unsigned int)sub_140050F48();
  sub_140006BD0(&v12, &v14);
  v13 = 0LL;
  v8 = sub_1400067CC((__int64)Name, &v13);
  v7 = v8;
  if ( v8 >= 0 )
  {
    v9 = v13;
    if ( v13 )
    {
      *a2 = v13;
      *(_DWORD *)*a2 = *v9 + 1;
    }
    else
    {
      v11 = sub_1400515F0(Name, &v12, a2);
      v7 = v11;
      if ( v11 < 0 )
      {
        sub_14005231C(retaddr, 297LL, "wil", (unsigned int)v11);
        goto LABEL_8;
      }
    }
    v7 = 0;
LABEL_8:
    v6 = v12;
    goto LABEL_9;
  }
  sub_14005231C(retaddr, 289LL, "wil", (unsigned int)v8);
LABEL_9:
  if ( v14 )
    sub_140009D00(v14);
  if ( v6 )
    sub_140009C84(v6);
  return v7;
}
