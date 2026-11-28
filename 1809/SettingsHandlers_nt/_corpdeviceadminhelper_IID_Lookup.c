/*
 * XREFs of _corpdeviceadminhelper_IID_Lookup @ 0x180001040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall corpdeviceadminhelper_IID_Lookup(void **a1, _DWORD *a2)
{
  void **v2; // r8
  signed __int64 v3; // rax

  v2 = (void **)corpdeviceadminhelper_ProxyVtblList[1];
  v3 = (_BYTE *)*a1 - (_BYTE *)*v2;
  if ( *a1 == *v2 )
    v3 = (_BYTE *)a1[1] - (_BYTE *)v2[1];
  if ( v3 )
    return 0LL;
  *a2 = 0;
  return 1LL;
}
