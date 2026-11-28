/*
 * XREFs of ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x180320FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C59BC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18024ED78 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 */

unsigned int __fastcall CBitBucketViewCB::RealMessage(
        CBitBucketViewCB *this,
        int a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        __int64 a4)
{
  _WORD *v6; // rcx
  __int64 v7; // rdx
  char *v8; // r9
  __int16 v9; // ax
  _WORD *v10; // rax

  switch ( a2 )
  {
    case 14:
      return CBitBucketViewCB::_HandleFSNotify(this, a4, *a3, a3[1]);
    case 27:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
        1u,
        3u);
      *(_DWORD *)a4 = 4;
      return 0;
    case 32:
      return 0;
  }
  if ( a2 != 63 )
  {
    if ( a2 != 84 )
    {
      if ( a2 == 106 )
        return CBitBucketViewCB::_OnSetNotificationWindow(this, 0x6Au, (HWND)a3);
      else
        return -2147467259;
    }
    *(_OWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 16) = 0LL;
    *(_DWORD *)(a4 + 16) = 1;
    Create_IEnumUICommandWithArray(
      (struct IUnknown *)this,
      (const struct tagWVTASKITEM *)&off_1805A8F20,
      3u,
      0LL,
      0,
      &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
      (void **)(a4 + 8));
    return 0;
  }
  v6 = (_WORD *)(a4 + 520);
  v7 = 260LL;
  v8 = (char *)&aMshelpWindowsI_6[-260] - a4;
  do
  {
    if ( v7 == -2147483386 )
      break;
    v9 = *(_WORD *)((char *)v6 + (_QWORD)v8);
    if ( !v9 )
      break;
    *v6++ = v9;
    --v7;
  }
  while ( v7 );
  v10 = v6 - 1;
  if ( v7 )
    v10 = v6;
  *v10 = 0;
  return v7 == 0 ? 0x8007007A : 0;
}
