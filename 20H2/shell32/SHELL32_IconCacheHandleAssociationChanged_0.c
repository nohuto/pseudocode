/*
 * XREFs of SHELL32_IconCacheHandleAssociationChanged_0 @ 0x180091148
 * Callers:
 *     sub_18004BD64 @ 0x18004BD64 (sub_18004BD64.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     SHELL32_IconCacheHandleAssociationChanged @ 0x1802A9FB0 (SHELL32_IconCacheHandleAssociationChanged.c)
 * Callees:
 *     sub_1800356C8 @ 0x1800356C8 (sub_1800356C8.c)
 *     sub_180036258 @ 0x180036258 (sub_180036258.c)
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 *     sub_180047DA0 @ 0x180047DA0 (sub_180047DA0.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18008F2D8 @ 0x18008F2D8 (sub_18008F2D8.c)
 *     sub_18008F344 @ 0x18008F344 (sub_18008F344.c)
 *     sub_18008F410 @ 0x18008F410 (sub_18008F410.c)
 *     sub_18008F46C @ 0x18008F46C (sub_18008F46C.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x1800A7D78 (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 */

void SHELL32_IconCacheHandleAssociationChanged_0()
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  _DWORD *v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rbx
  int *v6; // rcx
  int v7; // edi
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // rax
  signed int *v11; // rax
  signed int v12; // edi
  unsigned int v13; // ebx
  __int64 v14; // rdx
  _RTL_CRITICAL_SECTION *v15; // rax
  const GUID *v16; // rax
  __int64 v17; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  __int64 (__fastcall **v19)(); // [rsp+48h] [rbp-C0h] BYREF
  char v20[24]; // [rsp+50h] [rbp-B8h] BYREF
  int v21; // [rsp+68h] [rbp-A0h]
  __int64 v22; // [rsp+78h] [rbp-90h]

  sub_180047DA0((__int64)&v19, (__int64)"HandleAssociationChange");
  v19 = off_180591448;
  sub_18008F2D8((__int64)&v19);
  v2 = (_DWORD *)sub_18008F344(v0, sub_18010E470)[1];
  if ( *v2 > 5u )
  {
    v18 = 0LL;
    LODWORD(v17) = GetCurrentThreadId();
    v16 = (const GUID *)sub_18011D834(&v19);
    sub_18008FA44((__int64)v2, byte_1806169DF, (const GUID *)(v22 + 8), v16, (__int64)&v18, (__int64)&v17);
  }
  if ( !v21 )
    sub_180049498((__int64)v20);
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v1);
  EnterCriticalSection(v3);
  if ( (unsigned int)sub_1800356C8() )
  {
    v5 = qword_1806D71A8;
    v6 = (int *)*((_QWORD *)qword_1806D71A8 + 1);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    v8 = sub_1800A0920(v6, 0LL);
    v9 = v7 - 1;
    if ( v7 - 1 >= 0 )
    {
      v10 = v8 + 6;
      do
      {
        *(_DWORD *)(v10 + 2) = -1;
        --v9;
        *(_WORD *)v10 = 0x8000;
        v10 += 24LL;
      }
      while ( v9 >= 0 );
    }
    v11 = (signed int *)v5[5];
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    v13 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
    while ( (int)++v13 < v12 )
    {
      if ( !sub_180036D80(v13) )
        sub_180036258(v13, v14);
    }
  }
  v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4);
  LeaveCriticalSection(v15);
  UnDecorator::getTemplateArgumentList(&v19, 0LL);
  v19 = off_180591448;
  sub_18008F46C((__int64)&v19);
  sub_18008F410((__int64)&v19);
}
