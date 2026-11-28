/*
 * XREFs of ?_CanBurn@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802C4500
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x180163DF4 (-CDBurn_GetTaskInfo@@YAJHPEAH000@Z.c)
 */

__int64 __fastcall CCDBurnFolderViewCB::_CanBurn(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  int v6; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 2;
  if ( (int)CDBurn_GetTaskInfo((unsigned int)a1[11].lpVtbl[8].Release, &v6, 0LL, 0LL, 0LL) >= 0 && v6 )
    *a4 = 0;
  return 0LL;
}
