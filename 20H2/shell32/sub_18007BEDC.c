/*
 * XREFs of sub_18007BEDC @ 0x18007BEDC
 * Callers:
 *     sub_18007B540 @ 0x18007B540 (sub_18007B540.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18007C010 @ 0x18007C010 (sub_18007C010.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1803EE688 @ 0x1803EE688 (sub_1803EE688.c)
 */

// Hidden C++ exception states: #wind=3
char **__fastcall sub_18007BEDC(__int64 a1, char **a2, __int64 a3)
{
  void *v5; // r14
  __int64 v6; // rbx
  DWORD LastError; // ebx
  int v9; // [rsp+30h] [rbp-40h]
  void *v10; // [rsp+40h] [rbp-30h] BYREF
  char v11; // [rsp+48h] [rbp-28h]
  char **v12; // [rsp+50h] [rbp-20h]
  LPVOID pv; // [rsp+58h] [rbp-18h]
  void *retaddr; // [rsp+A8h] [rbp+38h]

  v12 = a2;
  pv = 0LL;
  v10 = 0LL;
  v11 = 1;
  sub_18007C010(a3, *(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 40), &v10);
  if ( v11 )
  {
    v5 = pv;
    if ( pv )
    {
      LastError = GetLastError();
      CoTaskMemFree(v5);
      SetLastError(LastError);
    }
    pv = v10;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( *((_WORD *)pv + v6) );
  sub_18004D410(a2, 0LL, v6 + 32);
  v9 = 1;
  if ( !*a2 )
    sub_1803EE688(retaddr, 96LL, "shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp");
  if ( *a2
    && (int)sub_180056860(
              *a2,
              v6 + 32,
              (const char *)L"(%3.3f,%3.3f) parsingName: %s",
              *(float *)(a1 + 16),
              *(float *)(a1 + 20),
              pv,
              v9) < 0 )
  {
    sub_1801E13B8(retaddr, 101LL, "shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp");
  }
  if ( pv )
    CoTaskMemFree(pv);
  return a2;
}
