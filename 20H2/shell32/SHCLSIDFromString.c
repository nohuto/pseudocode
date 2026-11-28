/*
 * XREFs of SHCLSIDFromString @ 0x1800D3FF0
 * Callers:
 *     sub_1800D3B20 @ 0x1800D3B20 (sub_1800D3B20.c)
 *     sub_1800D402C @ 0x1800D402C (sub_1800D402C.c)
 *     sub_1800F7C94 @ 0x1800F7C94 (sub_1800F7C94.c)
 *     sub_1801B3368 @ 0x1801B3368 (sub_1801B3368.c)
 *     sub_1801B9D30 @ 0x1801B9D30 (sub_1801B9D30.c)
 *     sub_1801E0AD4 @ 0x1801E0AD4 (sub_1801E0AD4.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 *     sub_18021B6F0 @ 0x18021B6F0 (sub_18021B6F0.c)
 *     sub_180242CDC @ 0x180242CDC (sub_180242CDC.c)
 *     sub_18027A9CC @ 0x18027A9CC (sub_18027A9CC.c)
 *     sub_18028C560 @ 0x18028C560 (sub_18028C560.c)
 *     SHCoCreateInstanceWorker @ 0x18028C830 (SHCoCreateInstanceWorker.c)
 *     sub_18028CA2C @ 0x18028CA2C (sub_18028CA2C.c)
 *     sub_18028CBB4 @ 0x18028CBB4 (sub_18028CBB4.c)
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 *     sub_18029F1E0 @ 0x18029F1E0 (sub_18029F1E0.c)
 *     sub_18029F760 @ 0x18029F760 (sub_18029F760.c)
 *     sub_1802A48F0 @ 0x1802A48F0 (sub_1802A48F0.c)
 *     sub_1802ACE88 @ 0x1802ACE88 (sub_1802ACE88.c)
 *     sub_18033DE74 @ 0x18033DE74 (sub_18033DE74.c)
 *     sub_180346840 @ 0x180346840 (sub_180346840.c)
 *     sub_18039AC54 @ 0x18039AC54 (sub_18039AC54.c)
 *     sub_1803F07AC @ 0x1803F07AC (sub_1803F07AC.c)
 *     sub_1803F5E9C @ 0x1803F5E9C (sub_1803F5E9C.c)
 *     sub_180416300 @ 0x180416300 (sub_180416300.c)
 *     sub_1804E86A0 @ 0x1804E86A0 (sub_1804E86A0.c)
 *     sub_1804E8B00 @ 0x1804E8B00 (sub_1804E8B00.c)
 *     sub_18051F314 @ 0x18051F314 (sub_18051F314.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCLSIDFromString(PCWSTR psz, CLSID *pclsid)
{
  *pclsid = stru_180602260;
  if ( psz )
    return (unsigned int)SHCORE_200(psz, pclsid) == 0 ? 0x800401F3 : 0;
  else
    return 0;
}
