/*
 * XREFs of ?v_GetState@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18023DFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySyncStateFromSite@@YAJPEAUIUnknown@@PEAK@Z @ 0x18023D8CC (-_QuerySyncStateFromSite@@YAJPEAUIUnknown@@PEAK@Z.c)
 */

__int64 __fastcall CCscUiCmdObject_Sync::v_GetState(
        CCscUiCmdObject_Sync *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        int a4,
        unsigned int *a5)
{
  int v6; // eax
  __int64 result; // rax

  *a5 = 2;
  v6 = *((_DWORD *)this + 14);
  if ( v6 == -1 )
  {
    if ( a4 )
    {
      result = _QuerySyncStateFromSite(a2, a5);
      if ( (int)result >= 0 )
        *((_DWORD *)this + 14) = *a5;
    }
    else
    {
      return 2147483658LL;
    }
  }
  else
  {
    *a5 = v6;
    return 0LL;
  }
  return result;
}
