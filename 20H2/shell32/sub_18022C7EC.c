/*
 * XREFs of sub_18022C7EC @ 0x18022C7EC
 * Callers:
 *     sub_18022CC44 @ 0x18022CC44 (sub_18022CC44.c)
 *     SHELL32_971 @ 0x18022D030 (SHELL32_971.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1802127AC @ 0x1802127AC (sub_1802127AC.c)
 *     sub_18022C034 @ 0x18022C034 (sub_18022C034.c)
 *     sub_18022C580 @ 0x18022C580 (sub_18022C580.c)
 *     sub_18023A7A0 @ 0x18023A7A0 (sub_18023A7A0.c)
 */

void __fastcall sub_18022C7EC(_WORD *a1, unsigned int a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // rbp
  _DWORD *v9; // rax
  signed int v10; // ebx
  __int64 v11; // rcx
  WCHAR *v12; // rdx
  WCHAR v13; // ax
  WCHAR *v14; // rax
  WCHAR v15[40]; // [rsp+20h] [rbp-2F8h] BYREF
  char v16[608]; // [rsp+70h] [rbp-2A8h] BYREF

  v5 = a2;
  *a1 = 0;
  memset(v15, 0, sizeof(v15));
  memset(v16, 0, 0x258uLL);
  if ( a5 )
  {
    sub_18022C034();
    if ( !*(_DWORD *)Global_WindowsStorage_iUseLinkPrefix() )
      goto LABEL_7;
    if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() > 0 && *(int *)Global_WindowsStorage_iUseLinkPrefix() < 30 )
    {
      v9 = (_DWORD *)Global_WindowsStorage_iUseLinkPrefix();
      ++*v9;
      sub_18022C580();
    }
  }
  v10 = 0;
  if ( a5 )
  {
    sub_1802127AC(0, v15, 0x28u);
    goto LABEL_15;
  }
LABEL_7:
  v11 = 40LL;
  v12 = v15;
  do
  {
    if ( v11 == -2147483606 )
      break;
    v13 = *(WCHAR *)((char *)v12 + (char *)L"%s.lnk" - (char *)v15);
    if ( !v13 )
      break;
    *v12++ = v13;
    --v11;
  }
  while ( v11 );
  v14 = v12 - 1;
  if ( v11 )
    v14 = v12;
  v10 = v11 == 0 ? 0x8007007A : 0;
  *v14 = 0;
LABEL_15:
  if ( v10 >= 0 && (int)sub_180056860(v16, 300LL, (const char *)v15, a3) >= 0 )
  {
    sub_18023A7A0(a4, v16);
    sub_180055790(a1, v5, (__int64)v16);
  }
}
