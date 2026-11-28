/*
 * XREFs of ?v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18023E9B0
 * Callers:
 *     ?_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@@Z @ 0x18023B48C (-_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023EB90 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCt.c)
 * Callees:
 *     ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z @ 0x18023BF5C (-_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::v_GetState(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        int a4,
        int *a5)
{
  int v5; // ebx
  int v7; // eax
  __int64 result; // rax

  v5 = 0;
  *a5 = 2;
  v7 = *((_DWORD *)this + 16);
  if ( v7 == -1 )
  {
    if ( a4 )
    {
      result = CCscUiCmdObj_WorkOfflineOnline::_GetOnlineOfflineState(this, a2);
      if ( (int)result >= 0 )
      {
        if ( (unsigned int)(*((_DWORD *)this + 17) - 1) > 1 )
          v5 = *a5;
        else
          *a5 = 0;
        *((_DWORD *)this + 16) = v5;
        *((_DWORD *)this + 18) = 1;
      }
    }
    else
    {
      return 2147483658LL;
    }
  }
  else
  {
    *a5 = v7;
    return 0LL;
  }
  return result;
}
