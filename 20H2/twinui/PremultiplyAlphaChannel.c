/*
 * XREFs of PremultiplyAlphaChannel @ 0x1801129D0
 * Callers:
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x180243D70 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180112A24 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall PremultiplyAlphaChannel(__int64 a1))(__int64, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, _QWORD))qword_180598280;
  if ( qword_180598280 == -1 )
  {
    GetProcFromComCtl32(&qword_180598280, 392LL);
    result = (__int64 (__fastcall *)(__int64, _QWORD))qword_180598280;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, _QWORD))result(a1, 0LL);
  return result;
}
