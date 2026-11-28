/*
 * XREFs of sub_18042B840 @ 0x18042B840
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AAFD4 @ 0x1800AAFD4 (sub_1800AAFD4.c)
 *     sub_1800AB0AC @ 0x1800AB0AC (sub_1800AB0AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043192C @ 0x18043192C (sub_18043192C.c)
 */

__int64 __fastcall sub_18042B840(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v4; // eax
  HWND v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 result; // rax
  unsigned __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  _BYTE Point[20]; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+4Ch] [rbp-14h]

  v9 = -1LL;
  if ( a2 )
  {
    v4 = sub_1800AB0AC(a1 - 72, a2);
    if ( v4 != -1 )
      sub_1800AAFD4(a1 - 72, v4, (unsigned int *)&v9);
  }
  else
  {
    if ( a3 )
    {
      v5 = *(HWND *)(a1 + 768);
      v11 = 0;
      v6 = *a3;
      *(_OWORD *)&Point[4] = 0LL;
      *(_QWORD *)Point = v6;
      ScreenToClient(v5, (LPPOINT)Point);
      (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 808) + 296LL))(*(_QWORD *)(a1 + 808), Point);
      if ( (*(_DWORD *)&Point[8] & 0xF3000000) == 0 )
      {
        v9 = __PAIR64__(v11, *(unsigned int *)&Point[12]);
        goto LABEL_10;
      }
      v7 = *(_QWORD *)(a1 + 808);
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 808);
    }
    (*(void (__fastcall **)(__int64, unsigned __int64, __int64, unsigned __int64 *))(*(_QWORD *)v7 + 328LL))(
      v7,
      v9,
      2LL,
      &v9);
  }
LABEL_10:
  result = 2147500037LL;
  if ( (_DWORD)v9 != -1 )
  {
    sub_18043192C(a1 - 72);
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 808) + 160LL))(
               *(_QWORD *)(a1 + 808),
               (unsigned int)v9,
               HIDWORD(v9));
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 808) + 440LL))(
               *(_QWORD *)(a1 + 808),
               v9,
               0LL,
               0LL);
  }
  return result;
}
