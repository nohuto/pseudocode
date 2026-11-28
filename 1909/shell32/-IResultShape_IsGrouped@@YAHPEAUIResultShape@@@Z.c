/*
 * XREFs of ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x180064C20
 * Callers:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x180062020 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x18006495C (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180064B38 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IResultShape_IsGrouped(struct IResultShape *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v6[2]; // [rsp+38h] [rbp-30h] BYREF
  int v7; // [rsp+48h] [rbp-20h]

  v1 = 0;
  if ( a1 )
  {
    v2 = *(_QWORD *)a1;
    v5 = 0LL;
    if ( (*(int (__fastcall **)(struct IResultShape *, _QWORD *, GUID *, __int64 *))(v2 + 56))(
           a1,
           v6,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v5) >= 0 )
    {
      if ( v7 )
        goto LABEL_10;
      v4 = v6[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( v6[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v4 = v6[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( v4 )
LABEL_10:
        v1 = 1;
    }
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v1;
}
