/*
 * XREFs of ?_GetBitmapDimensions@@YAJPEAUHBITMAP__@@PEAH1@Z @ 0x1800958E8
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180095818 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

signed int __fastcall _GetBitmapDimensions(HBITMAP a1, int *a2, int *a3)
{
  signed int result; // eax
  _BYTE pv[4]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+24h] [rbp-34h]
  int v8; // [rsp+28h] [rbp-30h]

  if ( GetObjectW(a1, 32, pv) )
  {
    result = 0;
LABEL_3:
    *a2 = v7;
    *a3 = v8;
    return result;
  }
  result = ResultFromKnownLastError();
  if ( result >= 0 )
    goto LABEL_3;
  *a2 = 0;
  *a3 = 0;
  return result;
}
