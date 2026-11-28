/*
 * XREFs of sub_1805325D8 @ 0x1805325D8
 * Callers:
 *     sub_180532550 @ 0x180532550 (sub_180532550.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180532500 @ 0x180532500 (sub_180532500.c)
 */

__int64 __fastcall sub_1805325D8(const void **a1, const void *a2, IStream *a3, __int64 a4)
{
  unsigned __int16 *v7; // rcx
  ULONG v8; // eax
  unsigned __int16 *v9; // rdx
  ULONG v10; // r8d
  __int64 v11; // rdi
  __int64 v12; // rax
  unsigned __int16 *v13; // rdx
  unsigned int v15; // [rsp+20h] [rbp-10h] BYREF
  int v16; // [rsp+24h] [rbp-Ch] BYREF

  v15 = 0;
  sub_180532500(a3, a2, 8u, (HRESULT *)&v15);
  sub_180532500(a3, *a1, *(unsigned __int16 *)*a1 + 2, (HRESULT *)&v15);
  if ( (v15 & 1) != 0 )
    sub_180532500(a3, &unk_18064E528, 1u, (HRESULT *)&v15);
  sub_180532500(a3, a1 + 2, 4u, (HRESULT *)&v15);
  if ( (v15 & 0x80000000) == 0 && a4 )
  {
    v7 = (unsigned __int16 *)a1[3];
    if ( v7 )
    {
      v11 = -1LL;
      v12 = -1LL;
      do
        ++v12;
      while ( v7[v12] );
      v16 = 2 * v12 + 2;
      sub_180532500(a3, &v16, 4u, (HRESULT *)&v15);
      v13 = (unsigned __int16 *)a1[3];
      do
        ++v11;
      while ( v13[v11] );
      sub_180532500(a3, v13, 2 * v11 + 2, (HRESULT *)&v15);
      v9 = (unsigned __int16 *)(a1 + 4);
      v10 = 4;
      goto LABEL_13;
    }
    if ( a1[5] )
    {
      v16 = 0;
      sub_180532500(a3, &v16, 4u, (HRESULT *)&v15);
      v8 = sub_18004C818(a1[5], 0LL);
      v9 = (unsigned __int16 *)a1[5];
      v10 = v8;
LABEL_13:
      sub_180532500(a3, v9, v10, (HRESULT *)&v15);
    }
  }
  return v15;
}
