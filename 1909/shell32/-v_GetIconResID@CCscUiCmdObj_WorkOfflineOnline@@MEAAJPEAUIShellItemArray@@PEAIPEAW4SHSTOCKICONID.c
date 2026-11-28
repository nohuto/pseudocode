/*
 * XREFs of ?v_GetIconResID@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIShellItemArray@@PEAIPEAW4SHSTOCKICONID@@@Z @ 0x18023DF10
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@@Z @ 0x18023AA4C (-_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::v_GetIconResID(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        unsigned int *a3,
        enum SHSTOCKICONID *a4)
{
  __int64 result; // rax
  int v7; // ecx
  int v8; // ecx

  *a3 = 0;
  *a4 = SIID_DOCNOASSOC;
  result = CCscUiCmdObj_WorkOfflineOnline::_EnsureStateInfo(this, a2);
  if ( (int)result >= 0 )
  {
    v7 = *((_DWORD *)this + 17);
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
          *a3 = 16780;
      }
      else
      {
        *a3 = 16781;
      }
    }
  }
  return result;
}
