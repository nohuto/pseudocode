/*
 * XREFs of ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x1802F9B54
 * Callers:
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x1802F6A50 (-OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x1802FC76C (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x1802F9088 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x1802F9A18 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_InsertValue(
        CMVPEditControl *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 a4)
{
  int DisplayValueForValue; // edi
  unsigned __int16 *v7; // rsi
  PWSTR v8; // rbx
  const struct _GUID *v9; // r8
  __int64 v11; // [rsp+20h] [rbp-48h]
  PWSTR psz; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 v14; // [rsp+48h] [rbp-20h]
  int v15; // [rsp+4Ch] [rbp-1Ch]
  int v16; // [rsp+50h] [rbp-18h]

  DisplayValueForValue = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, a3, v11, (char **)&psz);
  if ( DisplayValueForValue >= 0 )
  {
    v7 = psz;
    StrTrimW(psz, L" ");
    DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(this, v7, a4, &psz);
    if ( !DisplayValueForValue )
    {
      memset_0(v13, 0, 0x20uLL);
      v8 = psz;
      v16 = 1;
      v15 = 1;
      v13[0] = v7;
      v13[1] = psz;
      v14 = a4;
      DisplayValueForValue = CMVPEditControl::_InsertToken((HWND *)this, (const struct MVPTOKENDATA *)v13, v9);
      CoTaskMemFree(v8);
    }
    CoTaskMemFree(v7);
  }
  return (unsigned int)DisplayValueForValue;
}
