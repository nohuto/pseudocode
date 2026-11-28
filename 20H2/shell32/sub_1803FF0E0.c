/*
 * XREFs of sub_1803FF0E0 @ 0x1803FF0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003456C @ 0x18003456C (sub_18003456C.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     SHGetStockIconInfo @ 0x1800F83D0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803FF0E0(__int64 a1, char a2, _WORD *a3, unsigned int a4, int *a5, _DWORD *a6)
{
  __int64 v6; // r13
  HRESULT v8; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, void *, unsigned __int8 **); // rbx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rax
  unsigned __int8 *v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h]
  __int64 v16; // [rsp+38h] [rbp-C8h]
  SHSTOCKICONINFO psii; // [rsp+40h] [rbp-C0h] BYREF

  v6 = a4;
  if ( (a2 & 0x20) != 0 )
  {
    return (unsigned int)-2147483638;
  }
  else if ( (a2 & 0x40) != 0 )
  {
    psii.cbSize = 544;
    memset(&psii.hIcon, 0, 0x218uLL);
    v8 = SHGetStockIconInfo(SIID_DOCNOASSOC, 0, &psii);
    if ( v8 >= 0 )
    {
      *a5 = psii.iIcon;
      return (unsigned int)sub_180055790(a3, v6, (__int64)psii.szPath);
    }
  }
  else
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v9 = *(_QWORD *)(a1 + 16);
    v10 = *(__int64 (__fastcall **)(__int64, void *, unsigned __int8 **))(*(_QWORD *)v9 + 136LL);
    sub_1800B14A0((__int64)&v14);
    v11 = -1LL;
    v15 = -1LL;
    v16 = -1LL;
    v8 = v10(v9, &unk_1805F8ED0, &v14);
    if ( v8 < 0 )
      goto LABEL_13;
    do
      ++v11;
    while ( *(_WORD *)&v14[2 * v11] );
    if ( v11 < 0x11 )
      goto LABEL_13;
    v12 = sub_18003456C(0x95E729BA2C37FD21uLL, v14, 2 * (int)v11);
    if ( (unsigned int)o__ui64tow_s(v12, a3, v6, 16LL) )
      v8 = -2147467259;
    if ( v8 < 0 )
    {
LABEL_13:
      v8 = -2147467263;
    }
    else
    {
      *a5 = 0;
      *a6 = 10;
    }
    sub_1800B14A0((__int64)&v14);
  }
  return (unsigned int)v8;
}
