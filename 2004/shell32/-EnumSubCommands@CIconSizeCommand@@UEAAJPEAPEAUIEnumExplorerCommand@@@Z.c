/*
 * XREFs of ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802FDF40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18004CE98 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FAF04 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______ @ 0x1802FCF18 (CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_Pol.c)
 *     CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_ @ 0x1802FD0DC (CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CIconSizeCommand::EnumSubCommands(CIconSizeCommand *this, struct IEnumExplorerCommand **a2)
{
  __int64 v4; // rdx
  int appended; // ebx
  unsigned int v6; // esi
  _DWORD *v7; // rdi
  __int64 *v8; // rax
  __int128 v10; // [rsp+20h] [rbp-40h] BYREF
  int v11; // [rsp+30h] [rbp-30h]
  char *v12; // [rsp+38h] [rbp-28h]
  HDPA *p_hdpa; // [rsp+40h] [rbp-20h] BYREF
  HDPA hdpa; // [rsp+48h] [rbp-18h] BYREF

  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    appended = 0;
    v12 = (char *)this - 16;
    v6 = 0;
    v7 = &unk_180633600;
    while ( appended >= 0 )
    {
      p_hdpa = 0LL;
      v10 = *(_OWORD *)v7;
      v11 = v7[4];
      appended = CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_(
                   (struct ICON_SIZE_PARAM *)&v10,
                   v4,
                   &p_hdpa);
      if ( appended >= 0 )
      {
        appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                     &hdpa,
                     p_hdpa);
        v8 = (__int64 *)p_hdpa;
        if ( appended >= 0 )
          v8 = 0LL;
        p_hdpa = (HDPA *)v8;
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&p_hdpa);
      ++v6;
      v7 += 5;
      if ( v6 >= 8 )
      {
        if ( appended >= 0 )
        {
          p_hdpa = &hdpa;
          appended = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
                       (__int64 **)&p_hdpa,
                       v4,
                       a2);
        }
        break;
      }
    }
  }
  else
  {
    appended = -2147024882;
  }
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    hdpa = 0LL;
    DPA_Destroy(0LL);
  }
  return (unsigned int)appended;
}
