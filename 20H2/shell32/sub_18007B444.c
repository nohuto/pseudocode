/*
 * XREFs of sub_18007B444 @ 0x18007B444
 * Callers:
 *     sub_180016CB0 @ 0x180016CB0 (sub_180016CB0.c)
 *     sub_18007A81C @ 0x18007A81C (sub_18007A81C.c)
 *     sub_1805833E4 @ 0x1805833E4 (sub_1805833E4.c)
 *     sub_180584154 @ 0x180584154 (sub_180584154.c)
 *     sub_18058421C @ 0x18058421C (sub_18058421C.c)
 *     sub_180584304 @ 0x180584304 (sub_180584304.c)
 * Callees:
 *     sub_180058BE0 @ 0x180058BE0 (sub_180058BE0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007C07C @ 0x18007C07C (sub_18007C07C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007B444(__int64 a1, char *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  void *v6; // rbx
  __int64 v7; // r8
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  pv = 0LL;
  v4 = sub_180058BE0(
         (char *)&pv,
         (const char *)L"{ \"1_x\": %3.3f, \"2_y\":%3.3f, \"3_monitorIndex\": %d }",
         *(float *)a1,
         *(float *)(a1 + 4),
         *(_DWORD *)(a1 + 8));
  v5 = v4;
  v6 = pv;
  if ( v4 < 0 )
  {
    sub_18006CA9C((int)retaddr, 72, (int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h", v4);
  }
  else
  {
    v7 = sub_18007C07C(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 24));
    v5 = sub_180058BE0(
           a2,
           (const char *)L"{ \"1_name\": \"%ls\", \"2_isV2\": %ls, \"3_isPublic\":%ls, \"4_position\":%ls }",
           v7);
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return v5;
}
