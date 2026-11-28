/*
 * XREFs of sub_1800A7C34 @ 0x1800A7C34
 * Callers:
 *     sub_1800138B4 @ 0x1800138B4 (sub_1800138B4.c)
 *     sub_18002B980 @ 0x18002B980 (sub_18002B980.c)
 *     sub_1800732DC @ 0x1800732DC (sub_1800732DC.c)
 *     sub_18008AEEC @ 0x18008AEEC (sub_18008AEEC.c)
 *     sub_1800EC68C @ 0x1800EC68C (sub_1800EC68C.c)
 *     sub_1800EE17C @ 0x1800EE17C (sub_1800EE17C.c)
 *     sub_1800F06D0 @ 0x1800F06D0 (sub_1800F06D0.c)
 *     sub_1800F2CF0 @ 0x1800F2CF0 (sub_1800F2CF0.c)
 *     sub_1801E8280 @ 0x1801E8280 (sub_1801E8280.c)
 *     sub_180250940 @ 0x180250940 (sub_180250940.c)
 *     sub_1803BE284 @ 0x1803BE284 (sub_1803BE284.c)
 *     sub_1803C1620 @ 0x1803C1620 (sub_1803C1620.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1800A7C34(__int64 a1, unsigned int a2, int *a3)
{
  unsigned int (__fastcall *v6)(__int64, __int64); // rbx
  __int64 v7; // rax
  unsigned int DeviceCaps; // edi
  int result; // eax
  HDC DC; // rax
  HDC v11; // rbx

  if ( InitOnceExecuteOnce(&InitOnce, InitFn, 0LL, 0LL)
    && a1
    && (v6 = (unsigned int (__fastcall *)(__int64, __int64))qword_1806D6800,
        v7 = ((__int64 (__fastcall *)(__int64))qword_1806D67E0)(a1),
        v6(v7, -4LL)) )
  {
    DeviceCaps = ((__int64 (__fastcall *)(__int64))qword_1806D6890)(a1);
  }
  else
  {
    DC = GetDC(0LL);
    v11 = DC;
    if ( DC )
    {
      DeviceCaps = GetDeviceCaps(DC, 88);
      GetDeviceCaps(v11, 90);
      ReleaseDC(0LL, v11);
    }
    else
    {
      DeviceCaps = 96;
    }
  }
  if ( InitOnceExecuteOnce(&InitOnce, InitFn, 0LL, 0LL) )
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))qword_1806D67F8)(a2, DeviceCaps);
  else
    result = GetSystemMetrics(a2);
  *a3 = result;
  return result;
}
