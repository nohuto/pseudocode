/*
 * XREFs of ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002363C
 * Callers:
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x1800238A8 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
        HUSKEY *a1,
        const WCHAR *a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  LSTATUS v4; // ecx
  __int64 result; // rax

  v3 = a3[2];
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  v4 = SHRegWriteUSValueW(*a1, a2, 1u, a3, 2 * v3 + 2, 2u);
  result = (unsigned __int16)v4 | 0x80070000;
  if ( v4 <= 0 )
    return (unsigned int)v4;
  return result;
}
