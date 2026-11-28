/*
 * XREFs of sub_1802AE718 @ 0x1802AE718
 * Callers:
 *     sub_18003E9F0 @ 0x18003E9F0 (sub_18003E9F0.c)
 * Callees:
 *     sub_18003CB20 @ 0x18003CB20 (sub_18003CB20.c)
 *     sub_1802AE6BC @ 0x1802AE6BC (sub_1802AE6BC.c)
 *     sub_180558328 @ 0x180558328 (sub_180558328.c)
 */

bool __fastcall sub_1802AE718(__int64 a1, DWORD a2)
{
  bool v2; // si
  HLOCAL v3; // rdi
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  pv = 0LL;
  if ( sub_18003CB20(a1, a2, 0, &hMem) >= 0 )
  {
    v3 = hMem;
    v4 = sub_180558328(*(_QWORD *)hMem, &pv);
    LocalFree(v3);
    if ( v4 >= 0 )
    {
      v2 = sub_1802AE6BC((__int64)pv, v5, v6);
      CoTaskMemFree(pv);
    }
  }
  return v2;
}
