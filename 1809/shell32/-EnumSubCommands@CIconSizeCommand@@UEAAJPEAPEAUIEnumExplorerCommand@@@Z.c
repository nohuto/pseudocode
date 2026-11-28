/*
 * XREFs of ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802C7D20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180062938 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180108778 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand________ptr64_ @ 0x1802C6F10 (CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_Pol.c)
 *     CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_ @ 0x1802C70A4 (CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_.c)
 */

__int64 __fastcall CIconSizeCommand::EnumSubCommands(CIconSizeCommand *this, struct IEnumExplorerCommand **a2)
{
  __int64 v4; // rdx
  int appended; // ebx
  _DWORD *v6; // rdi
  unsigned int v7; // esi
  __int128 v8; // xmm0
  int v9; // eax
  __int64 *v10; // rax
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+30h] [rbp-30h]
  char *v14; // [rsp+38h] [rbp-28h]
  HDPA *p_hdpa; // [rsp+40h] [rbp-20h] BYREF
  HDPA hdpa; // [rsp+48h] [rbp-18h] BYREF

  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    appended = 0;
    v14 = (char *)this - 16;
    v6 = &unk_180604C60;
    v7 = 0;
    while ( appended >= 0 )
    {
      v8 = *(_OWORD *)v6;
      v9 = v6[4];
      p_hdpa = 0LL;
      v12 = v8;
      v13 = v9;
      appended = CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_(
                   (struct ICON_SIZE_PARAM *)&v12,
                   v4,
                   &p_hdpa);
      if ( appended >= 0 )
      {
        appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                     &hdpa,
                     p_hdpa);
        v10 = (__int64 *)p_hdpa;
        if ( appended >= 0 )
          v10 = 0LL;
        p_hdpa = (HDPA *)v10;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&p_hdpa);
      ++v7;
      v6 += 5;
      if ( v7 >= 8 )
      {
        if ( appended >= 0 )
        {
          p_hdpa = &hdpa;
          appended = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand________ptr64_(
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
