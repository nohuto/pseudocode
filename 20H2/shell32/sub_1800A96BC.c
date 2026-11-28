/*
 * XREFs of sub_1800A96BC @ 0x1800A96BC
 * Callers:
 *     sub_180045A0C @ 0x180045A0C (sub_180045A0C.c)
 *     sub_180045B38 @ 0x180045B38 (sub_180045B38.c)
 *     sub_1801009D4 @ 0x1801009D4 (sub_1801009D4.c)
 *     sub_180100B04 @ 0x180100B04 (sub_180100B04.c)
 *     sub_1802B36D4 @ 0x1802B36D4 (sub_1802B36D4.c)
 *     sub_1802B465C @ 0x1802B465C (sub_1802B465C.c)
 *     sub_18033F4DC @ 0x18033F4DC (sub_18033F4DC.c)
 *     sub_180378720 @ 0x180378720 (sub_180378720.c)
 *     sub_18047FA44 @ 0x18047FA44 (sub_18047FA44.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 */

__int64 __fastcall sub_1800A96BC(void **a1, char *a2)
{
  void **v3; // rax
  void *v4; // rdi
  void *v5; // rbp
  void *v6; // rcx
  DWORD LastError; // ebx
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    v3 = (void **)sub_18004D410(pv, a2, 0xFFFFFFFFFFFFFFFFuLL);
    v4 = *v3;
    *v3 = 0LL;
    v5 = *a1;
    if ( *a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v5);
      SetLastError(LastError);
    }
    v6 = pv[0];
    *a1 = v4;
    if ( v6 )
    {
      CoTaskMemFree(v6);
      v4 = *a1;
    }
    return v4 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    sub_180058D2C(a1, 0LL);
    return 0LL;
  }
}
