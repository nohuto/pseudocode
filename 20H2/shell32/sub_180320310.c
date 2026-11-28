/*
 * XREFs of sub_180320310 @ 0x180320310
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803202B0 @ 0x1803202B0 (sub_1803202B0.c)
 *     sub_1803223EC @ 0x1803223EC (sub_1803223EC.c)
 *     sub_18032379C @ 0x18032379C (sub_18032379C.c)
 *     sub_180459B38 @ 0x180459B38 (sub_180459B38.c)
 */

__int64 __fastcall sub_180320310(__int64 a1, __int64 *a2, __int64 a3, int a4, int *a5)
{
  bool v7; // zf
  __int16 v8; // dx
  int v10; // [rsp+50h] [rbp-28h] BYREF

  v7 = (*a5 & 2) == 0;
  *a5 &= 2u;
  if ( !v7 && (unsigned int)sub_180459B38(a1, 2, (_DWORD)a2, a4, (__int64)a5) == 1 )
  {
    sub_180005070(a2, word_1806D54D8, &xmmword_1805FB148, 0x10u);
    if ( (unsigned int)sub_180003718((__int64)a2, (unsigned __int16)word_1806D54DE, 0)
      && (unsigned int)ShellMessageBoxWrapW(hInstance, 0LL, 9991LL, 8964LL, 65588) == 7 )
    {
      *a5 = 0;
    }
    if ( (*(_BYTE *)(a1 + 68) & 1) != 0 )
    {
      sub_18032379C(*(_QWORD *)(a1 + 96), *(_QWORD *)(a1 + 32), a2);
      *a5 = 0;
    }
    else
    {
      *a5 = 2;
      if ( (unsigned int)sub_1803223EC(a1, a2, a5) )
      {
        v10 = 0;
        v8 = word_1806D54CE;
        goto LABEL_11;
      }
    }
    v10 = *a5;
    sub_180005070(a2, word_1806D54CE, &v10, 4u);
    v8 = word_1806D54E0;
    v10 = 2;
LABEL_11:
    sub_180005070(a2, v8, &v10, 4u);
  }
  sub_1803202B0(a1);
  return 0LL;
}
