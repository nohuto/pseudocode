/*
 * XREFs of ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x18028ECC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800179B4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x1801DAD74 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x180290A28 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 */

int __fastcall CBitBucketViewCB::RealMessage(
        CBitBucketViewCB *this,
        int a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        __int64 a4)
{
  int result; // eax
  _WORD *v6; // rcx
  __int64 v7; // rdx
  __int16 v8; // ax
  _WORD *v9; // rax

  switch ( a2 )
  {
    case 14:
      return CBitBucketViewCB::_HandleFSNotify(this, a4, *a3, a3[1]);
    case 27:
      wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService((__int64)this, 3u);
      *(_DWORD *)a4 = 4;
      return 0;
    case 32:
      return 0;
    case 63:
      v6 = (_WORD *)(a4 + 520);
      v7 = 260LL;
      do
      {
        if ( v7 == -2147483386 )
          break;
        v8 = *(_WORD *)((char *)v6 + (_QWORD)&aMshelpWindowsI_6[-260] - a4);
        if ( !v8 )
          break;
        *v6++ = v8;
        --v7;
      }
      while ( v7 );
      v9 = v6 - 1;
      if ( v7 )
        v9 = v6;
      *v9 = 0;
      result = -2147024774;
      if ( v7 )
        return 0;
      break;
    case 84:
      *(_QWORD *)a4 = 0LL;
      *(_QWORD *)(a4 + 8) = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_DWORD *)(a4 + 16) = 1;
      Create_IEnumUICommandWithArray(
        (struct IUnknown *)this,
        (const struct tagWVTASKITEM *)&off_180501A70,
        3u,
        0LL,
        0,
        &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
        (void **)(a4 + 8));
      return 0;
    case 106:
      return CBitBucketViewCB::_OnSetNotificationWindow(this, 0x6Au, (HWND)a3);
    default:
      return -2147467259;
  }
  return result;
}
