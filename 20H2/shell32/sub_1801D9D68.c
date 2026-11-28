/*
 * XREFs of sub_1801D9D68 @ 0x1801D9D68
 * Callers:
 *     sub_1800FC844 @ 0x1800FC844 (sub_1800FC844.c)
 *     sub_1801C9314 @ 0x1801C9314 (sub_1801C9314.c)
 *     sub_1801D0118 @ 0x1801D0118 (sub_1801D0118.c)
 *     sub_1801D25E0 @ 0x1801D25E0 (sub_1801D25E0.c)
 *     sub_1801D6590 @ 0x1801D6590 (sub_1801D6590.c)
 *     sub_1801D6BAC @ 0x1801D6BAC (sub_1801D6BAC.c)
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x18021F9B4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     sub_18029E280 @ 0x18029E280 (sub_18029E280.c)
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 *     sub_18029F1E0 @ 0x18029F1E0 (sub_18029F1E0.c)
 *     sub_1802A30C8 @ 0x1802A30C8 (sub_1802A30C8.c)
 *     sub_18038FE80 @ 0x18038FE80 (sub_18038FE80.c)
 *     sub_180392FC4 @ 0x180392FC4 (sub_180392FC4.c)
 *     sub_1803938F0 @ 0x1803938F0 (sub_1803938F0.c)
 *     sub_18039637C @ 0x18039637C (sub_18039637C.c)
 *     sub_180396E78 @ 0x180396E78 (sub_180396E78.c)
 *     sub_1803971E8 @ 0x1803971E8 (sub_1803971E8.c)
 *     sub_18043BCFC @ 0x18043BCFC (sub_18043BCFC.c)
 *     sub_18044E508 @ 0x18044E508 (sub_18044E508.c)
 *     sub_18046B420 @ 0x18046B420 (sub_18046B420.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801D9D68(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
