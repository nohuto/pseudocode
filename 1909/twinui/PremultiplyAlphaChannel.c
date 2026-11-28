/*
 * XREFs of PremultiplyAlphaChannel @ 0x180112F80
 * Callers:
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x180268F2C (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180112FD0 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall PremultiplyAlphaChannel(__int64 a1))(__int64, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, _QWORD))qword_1805CEF40;
  if ( qword_1805CEF40 == -1 )
  {
    GetProcFromComCtl32(&qword_1805CEF40, 392LL);
    result = (__int64 (__fastcall *)(__int64, _QWORD))qword_1805CEF40;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, _QWORD))result(a1, 0LL);
  return result;
}
