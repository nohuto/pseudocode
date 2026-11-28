/*
 * XREFs of ?SetSourceAppInfo@CDevicesCharmSQMWriter@@UEAAJ_N00000@Z @ 0x180314C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesCharmSQMWriter::SetSourceAppInfo(
        CDevicesCharmSQMWriter *this,
        unsigned __int8 a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        bool a5,
        bool a6,
        bool a7)
{
  __int64 result; // rax

  *((_DWORD *)this + 18) = a2 | (8 * a5) | (4 * a4) | (2 * a3);
  result = 0LL;
  *((_DWORD *)this + 19) = a6 | (2 * a7);
  return result;
}
