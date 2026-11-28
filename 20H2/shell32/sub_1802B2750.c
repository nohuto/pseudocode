/*
 * XREFs of sub_1802B2750 @ 0x1802B2750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802306DC @ 0x1802306DC (sub_1802306DC.c)
 *     sub_1802B5454 @ 0x1802B5454 (sub_1802B5454.c)
 *     sub_180459B38 @ 0x180459B38 (sub_180459B38.c)
 */

__int64 __fastcall sub_1802B2750(__int64 a1, IUnknown *a2, __int64 a3, int a4, _DWORD *a5)
{
  unsigned int v8; // ebx
  LPSTREAM ppStm; // [rsp+50h] [rbp-38h] BYREF

  if ( (unsigned int)sub_1802B5454(a2, 0LL) && (*(_BYTE *)(a1 + 68) & 4) != 0 )
  {
    *a5 = 4;
    v8 = sub_180459B38(a1, 4, (_DWORD)a2, a4, (__int64)a5);
    if ( v8 == 1 && !CoMarshalInterThreadInterfaceInStream(&stru_180601B60, a2, &ppStm) )
    {
      if ( SHCreateThread(sub_1802B3970, ppStm, 8u, 0LL) )
      {
        v8 = 0;
      }
      else
      {
        sub_1802306DC(&ppStm);
        v8 = -2147024882;
      }
    }
  }
  else
  {
    v8 = -2147467259;
  }
  sub_1800444F8((__int64 *)(a1 + 56));
  return v8;
}
