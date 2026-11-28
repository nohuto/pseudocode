/*
 * XREFs of ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x18017D810
 * Callers:
 *     ?_AppendSortBuddies@CDefView@@AEAAXAEBU_tagpropertykey@@PEAUSORTCOLUMN@@IPEAI@Z @ 0x18018AE08 (-_AppendSortBuddies@CDefView@@AEAAXAEBU_tagpropertykey@@PEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18018B0D0 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColumnArray@@@Z @ 0x18018BFD8 (-_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColum.c)
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x18019579C (-_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetDefaultSortDirection(const struct _tagpropertykey *a1)
{
  unsigned int v1; // ebx
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  ppv = 0LL;
  v1 = 1;
  if ( PSGetPropertyDescription(a1, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0
    && (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppv + 72LL))(ppv, v3) >= 0
    && (v3[0] & 0x10) != 0 )
  {
    v1 = -1;
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&ppv);
  return v1;
}
