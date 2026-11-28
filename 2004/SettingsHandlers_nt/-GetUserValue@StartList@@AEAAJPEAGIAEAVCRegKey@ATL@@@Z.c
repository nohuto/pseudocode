/*
 * XREFs of ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x1801E6AF0
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801E4E8C (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_D @ 0x1801D0A10 (WPP_SF_D.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801E32F4 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 */

__int64 __fastcall StartList::GetUserValue(BYTE *this, unsigned __int16 *a2, HKEY *a3, struct ATL::CRegKey *a4)
{
  int v5; // ebp
  LSTATUS v7; // ebx
  __int64 result; // rax
  LSTATUS StringValue; // r9d
  HKEY v10; // [rsp+50h] [rbp+8h] BYREF

  *(_WORD *)this = 0;
  v5 = (int)a2;
  v10 = 0LL;
  v7 = RegOpenKeyExW(HKEY_CURRENT_USER, StartList::_accessibilityKeyString, 0, 0x20019u, &v10);
  if ( !v7 )
  {
    v7 = 0;
    if ( *a3 )
      v7 = RegCloseKey(*a3);
    *a3 = v10;
  }
  if ( v7 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x24u, &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids, v7);
    result = (unsigned __int16)v7 | 0x80070000;
    if ( v7 <= 0 )
      return (unsigned int)v7;
  }
  else
  {
    LODWORD(v10) = v5;
    StringValue = ATL::CRegKey::QueryStringValue(a3, (const WCHAR *)L"Configuration", this, (unsigned int *)&v10);
    if ( StringValue == 2 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x25u, &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids, 2);
      return 2147942402LL;
    }
    else
    {
      if ( StringValue )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
          WPP_SF_D(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0x26u,
            &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids,
            StringValue);
        *(_WORD *)this = 0;
      }
      return 0LL;
    }
  }
  return result;
}
