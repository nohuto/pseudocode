/*
 * XREFs of ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800256C8
 * Callers:
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180099384 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
        HUSKEY *a1,
        const WCHAR *a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  LSTATUS result; // eax

  v3 = a3[2];
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  result = SHRegWriteUSValueW(*a1, a2, 1u, a3, 2 * v3 + 2, 2u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
