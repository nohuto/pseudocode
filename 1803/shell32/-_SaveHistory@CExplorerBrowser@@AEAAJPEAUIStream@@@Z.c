/*
 * XREFs of ?_SaveHistory@CExplorerBrowser@@AEAAJPEAUIStream@@@Z @ 0x180205F10
 * Callers:
 *     ?SaveHistoryEx@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1802047D0 (-SaveHistoryEx@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18002A50C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::_SaveHistory(CExplorerBrowser *this, struct IStream *a2)
{
  const struct _ITEMIDLIST_RELATIVE *v3; // rcx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ecx
  HRESULT v10; // ebx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 pv; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-28h] BYREF
  int v17; // [rsp+58h] [rbp-18h]

  v3 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 39);
  pv = 28LL;
  v16[0] = 0LL;
  v16[1] = 0LL;
  v17 = 0;
  v5 = ILGetSizeAndDepth(v3, 0LL);
  v7 = *((_QWORD *)this + 37);
  v13 &= v6;
  HIDWORD(pv) = v5;
  if ( v7
    && (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v7 + 120LL))(
         v7,
         v6,
         &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
         &v13) >= 0
    && (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 37))(
         *((_QWORD *)this + 37),
         &GUID_87d605e0_c511_11cf_89a9_00a0c9054129,
         &v14) >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 24LL))(v13, v16);
    v9 = v17;
    if ( v8 >= 0 )
      v9 = 1;
    v17 = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v10 = IStream_Write(a2, &pv, pv);
  if ( v10 < 0 )
    goto LABEL_12;
  v10 = IStream_Write(a2, *((const void **)this + 39), HIDWORD(pv));
  if ( v10 < 0 )
    goto LABEL_12;
  v11 = v13;
  if ( v13 && v17 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v13 + 40LL))(v13, a2);
LABEL_12:
    v11 = v13;
  }
  v13 = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v10;
}
