/*
 * XREFs of sub_18057D914 @ 0x18057D914
 * Callers:
 *     sub_18057F4B8 @ 0x18057F4B8 (sub_18057F4B8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180236548 @ 0x180236548 (sub_180236548.c)
 *     sub_18057D5A4 @ 0x18057D5A4 (sub_18057D5A4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18057D914(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  int v2; // ebx
  char v3; // bl
  HRESULT v4; // eax
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(_QWORD, void *, __int64 *); // rbx
  int v7; // eax
  int (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  int (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  DWORD dwindex; // [rsp+50h] [rbp-20h] BYREF
  HANDLE pHandles[2]; // [rsp+58h] [rbp-18h] BYREF

  v10 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1;
  if ( a1 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*a1)[1])(a1);
  v13 = 0LL;
  sub_180236548(&v13);
  v2 = sub_18057D5A4(&v13);
  v11 = v2;
  if ( v2 >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*a1)[6])(a1, v13);
    v11 = v2;
    if ( v2 >= 0 )
    {
      pHandles[0] = *(HANDLE *)(v13 + 56);
      pHandles[1] = 0LL;
      v3 = 0;
      v4 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, pHandles, &dwindex);
      v11 = v4;
      if ( v4 >= 0 && dwindex )
      {
        v4 = -2147023673;
        v11 = -2147023673;
        v3 = 1;
      }
      v5 = 0LL;
      v12 = 0LL;
      if ( v3 )
      {
        v6 = **a1;
        sub_18001D3AC(&v12);
        v7 = v6(a1, &unk_18062AAD0, &v12);
        v5 = v12;
        if ( v7 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 72LL))(v12);
          v5 = v12;
        }
        v4 = v11;
      }
      if ( v4 < 0 || *(_DWORD *)(v13 + 48) == 1 )
        goto LABEL_18;
      if ( !v5 )
      {
        v8 = (int (__fastcall *)(_QWORD, void *, __int64 *))**a1;
        sub_18001D3AC(&v12);
        if ( v8(a1, &unk_18062AAD0, &v12) < 0 )
        {
LABEL_18:
          sub_18001D3AC(&v12);
          v2 = v11;
          goto LABEL_19;
        }
        v5 = v12;
      }
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 64LL))(v5, &v11);
      goto LABEL_18;
    }
  }
LABEL_19:
  sub_180236548(&v13);
  sub_18001D3AC((__int64 *)&v10);
  return (unsigned int)v2;
}
