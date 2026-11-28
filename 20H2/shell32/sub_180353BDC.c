/*
 * XREFs of sub_180353BDC @ 0x180353BDC
 * Callers:
 *     sub_1803505D0 @ 0x1803505D0 (sub_1803505D0.c)
 *     sub_180350750 @ 0x180350750 (sub_180350750.c)
 *     sub_18035116C @ 0x18035116C (sub_18035116C.c)
 *     sub_180352450 @ 0x180352450 (sub_180352450.c)
 *     sub_180352A70 @ 0x180352A70 (sub_180352A70.c)
 *     sub_180353470 @ 0x180353470 (sub_180353470.c)
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800FC2FC @ 0x1800FC2FC (sub_1800FC2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HANDLE __fastcall sub_180353BDC(__int64 a1, DWORD a2, DWORD a3)
{
  __int64 v5; // rcx
  unsigned __int16 *v6; // rbx
  __int64 v7; // rcx
  WCHAR *v8; // r9
  WCHAR v9; // ax
  bool v10; // zf
  WCHAR *v11; // rax
  WCHAR *v12; // rcx
  WCHAR FileName[56]; // [rsp+40h] [rbp-98h] BYREF

  if ( sub_18004640C(a1) )
  {
    sub_180055790(FileName, 50LL, *(_QWORD *)(*(_QWORD *)(v5 + 576) + 8LL));
LABEL_4:
    FileName[48] = 0;
    return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
  }
  v6 = (unsigned __int16 *)(v5 + 52);
  if ( (unsigned int)sub_1800FC2FC(v5 + 52, FileName) )
    goto LABEL_4;
  v7 = 50LL;
  v8 = FileName;
  do
  {
    if ( v7 == -2147483596 )
      break;
    v9 = *(WCHAR *)((char *)v8 + (char *)&qword_180628B38 - (char *)FileName);
    if ( !v9 )
      break;
    *v8++ = v9;
    --v7;
  }
  while ( v7 );
  v10 = v7 == 0;
  v11 = v8 - 1;
  v12 = (WCHAR *)*v6;
  if ( !v10 )
    v11 = v8;
  *v11 = 0;
  FileName[4] = (unsigned __int16)CharUpperW(v12);
  return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
}
