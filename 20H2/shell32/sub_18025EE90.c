/*
 * XREFs of sub_18025EE90 @ 0x18025EE90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180262E88 @ 0x180262E88 (sub_180262E88.c)
 *     sub_180263050 @ 0x180263050 (sub_180263050.c)
 */

__int64 __fastcall sub_18025EE90(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int16 v6; // [rsp+20h] [rbp-E0h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v8[14]; // [rsp+30h] [rbp-D0h] BYREF
  CHAR pszDst[272]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pwszSrc[264]; // [rsp+1B0h] [rbp+B0h] BYREF

  v3 = sub_180262E88(a1 - 16, a2, &v6, &punk);
  if ( v3 >= 0 )
  {
    memset(v8, 0, 0x68uLL);
    v8[1] = *(_QWORD *)(a1 + 56);
    LODWORD(v8[5]) = 1;
    v4 = *(_QWORD *)(a1 - 8);
    v8[2] = (unsigned __int16)(v6 - 1);
    LODWORD(v8[0]) = 104;
    if ( (int)sub_180263050(v4, pwszSrc) >= 0 )
    {
      SHUnicodeToAnsi(pwszSrc, pszDst, 260);
      v8[10] = pwszSrc;
      v8[4] = pszDst;
    }
    IUnknown_SetSite(punk, *(IUnknown **)(a1 - 8));
    v3 = ((__int64 (__fastcall *)(IUnknown *, _QWORD *))punk->lpVtbl[1].AddRef)(punk, v8);
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v3;
}
