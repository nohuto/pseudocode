/*
 * XREFs of sub_180448544 @ 0x180448544
 * Callers:
 *     sub_180446EC4 @ 0x180446EC4 (sub_180446EC4.c)
 *     sub_1804484F0 @ 0x1804484F0 (sub_1804484F0.c)
 *     sub_180449E9C @ 0x180449E9C (sub_180449E9C.c)
 * Callees:
 *     sub_180448474 @ 0x180448474 (sub_180448474.c)
 *     sub_1804487D0 @ 0x1804487D0 (sub_1804487D0.c)
 *     sub_180448840 @ 0x180448840 (sub_180448840.c)
 *     sub_1804489F4 @ 0x1804489F4 (sub_1804489F4.c)
 *     sub_180448B70 @ 0x180448B70 (sub_180448B70.c)
 *     sub_180448C58 @ 0x180448C58 (sub_180448C58.c)
 *     sub_18044A638 @ 0x18044A638 (sub_18044A638.c)
 */

__int64 __fastcall sub_180448544(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  DWORD v6; // edx

  result = 2555907LL;
  switch ( a2 )
  {
    case -2147024893:
      return 2150039588LL;
    case -2147024891:
      result = sub_18044A638(a1, *(_QWORD *)(a1 + 240));
      if ( (_DWORD)result == 2555907 )
      {
        result = sub_1804489F4(a1, a3);
        if ( (_DWORD)result == 2555907 )
        {
          result = sub_180448474(a1);
          if ( (_DWORD)result == 2555907 )
          {
            v6 = *(_DWORD *)(a1 + 784);
            if ( v6 != -1 )
            {
              SetFileAttributesW(*(LPCWSTR *)(a1 + 240), v6);
              *(_DWORD *)(a1 + 784) = -1;
            }
            result = sub_180448C58(a1);
            if ( (_DWORD)result == 2555907 )
            {
              if ( (a3 & 2) != 0 )
                return 2150039586LL;
              result = sub_180448B70(a1);
              if ( (_DWORD)result == 2555907 )
                return 2150039586LL;
            }
          }
        }
      }
      break;
    case -2147024864:
      result = sub_1804489F4(a1, a3);
      if ( (_DWORD)result == 2555907 )
        return 2150039592LL;
      break;
    case -2147024816:
LABEL_14:
      result = sub_1804489F4(a1, a3);
      if ( (_DWORD)result == 2555907 )
      {
        result = sub_180448C58(a1);
        if ( (_DWORD)result == 2555907 && (a3 & 2) == 0 )
          return sub_180448B70(a1);
      }
      return result;
    case -2147024809:
      return 2150039565LL;
    case -2147024784:
      result = sub_180448840();
      if ( (_DWORD)result == 2555907 )
        return sub_1804487D0(a1);
      break;
    case -2147024773:
    case -2147024713:
      goto LABEL_14;
    case -2147023589:
      return (unsigned int)((*(_DWORD *)(a1 + 144) & 8) != 0) + 2555907;
    default:
      return result;
  }
  return result;
}
