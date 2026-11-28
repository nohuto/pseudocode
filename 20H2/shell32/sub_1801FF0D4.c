/*
 * XREFs of sub_1801FF0D4 @ 0x1801FF0D4
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F9500 @ 0x1801F9500 (sub_1801F9500.c)
 *     sub_1801FEC88 @ 0x1801FEC88 (sub_1801FEC88.c)
 *     sub_18057789C @ 0x18057789C (sub_18057789C.c)
 */

__int64 __fastcall sub_1801FF0D4(__int64 a1, int a2, int a3, HMENU a4, _DWORD *a5)
{
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // r8d
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h] BYREF

  v18 = 0LL;
  v8 = a3 - 43;
  if ( !v8 )
  {
    if ( *(_BYTE *)(a1 + 1425) && (unsigned __int8)sub_18057789C(a2, 0LL, 0LL) || *a5 != 1 )
      return v18;
    v13 = a5[2];
    if ( (unsigned int)(v13 - 29184) <= 0xFF )
    {
      v14 = *(_QWORD *)(a1 + 840);
      if ( v14 )
      {
        v15 = 9LL;
        goto LABEL_26;
      }
    }
    v16 = 43;
LABEL_28:
    sub_1801F9500(a1, v13, v16, (__int64)a4, (__int64)a5, (__int64)&v18, 0LL);
    return v18;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( *(_BYTE *)(a1 + 1425) && (unsigned __int8)sub_18057789C(a2, 0LL, 0LL) || *a5 != 1 )
      return v18;
    v13 = a5[2];
    if ( (unsigned int)(v13 - 29184) <= 0xFF )
    {
      v14 = *(_QWORD *)(a1 + 840);
      if ( v14 )
      {
        v15 = 10LL;
LABEL_26:
        (*(void (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v14 + 24LL))(v14, v15, 29184LL, a5);
        return 1LL;
      }
    }
    v16 = 44;
    goto LABEL_28;
  }
  v10 = v9 - 235;
  if ( v10 )
  {
    if ( v10 == 9 )
    {
      v11 = *(_QWORD *)(a1 + 568);
      if ( v11 )
      {
        if ( !(unsigned int)SHForwardContextMenuMsg(v11, 288LL, a4, a5, &v19, 0) )
          return v19;
      }
      v12 = *(_QWORD *)(a1 + 576);
      if ( v12 )
      {
        if ( !(unsigned int)SHForwardContextMenuMsg(v12, 288LL, a4, a5, &v19, 0) )
          return v19;
      }
    }
  }
  else
  {
    sub_1801FEC88((IUnknown *)a1, a4, (unsigned __int16)a5, WORD1(a5));
    if ( *(_BYTE *)(a1 + 1425) )
      sub_18057789C(a2, 0LL, 0LL);
  }
  return v18;
}
