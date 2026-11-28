/*
 * XREFs of ?SetTargetsCount@CDevicesCharmSQMWriter@@UEAAJIIII@Z @ 0x180045450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesCharmSQMWriter::SetTargetsCount(
        CDevicesCharmSQMWriter *this,
        int a2,
        int a3,
        int a4,
        unsigned int a5)
{
  __int64 result; // rax

  *((_DWORD *)this + 23) = a5;
  result = 0LL;
  *((_DWORD *)this + 20) = a2;
  *((_DWORD *)this + 21) = a3;
  *((_DWORD *)this + 22) = a4;
  return result;
}
