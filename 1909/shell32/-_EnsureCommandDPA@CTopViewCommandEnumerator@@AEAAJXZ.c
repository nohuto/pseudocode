/*
 * XREFs of ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x18028C894
 * Callers:
 *     ?Next@CTopViewCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18028B670 (-Next@CTopViewCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800159F8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z @ 0x1802526F4 (-IsEnabledTopView@@YAHAEBU_GUID@@H@Z.c)
 *     ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x18026A538 (-Create@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z.c)
 *     ?Release@CTopViewSubCommand@@UEAAKXZ @ 0x18028B7A0 (-Release@CTopViewSubCommand@@UEAAKXZ.c)
 *     ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z @ 0x18028C800 (-_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CTopViewCommandEnumerator::_EnsureCommandDPA(CTopViewCommandEnumerator *this)
{
  int appended; // ebx
  HDPA *v2; // r15
  unsigned int v4; // r14d
  __int128 v5; // xmm7
  struct _GUID v6; // xmm6
  BOOL v7; // r12d
  __int64 v8; // rax
  bool v9; // bl
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rax
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-48h] BYREF
  struct _GUID v18; // [rsp+40h] [rbp-40h] BYREF

  appended = 0;
  v2 = (HDPA *)((char *)this + 72);
  if ( !*((_QWORD *)this + 9) )
  {
    if ( CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create((HDPA *)this + 9) )
    {
      appended = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 7) + 128LL))(
                   *((_QWORD *)this + 7),
                   &v17);
      if ( appended >= 0 )
      {
        v4 = 0;
        do
        {
          if ( v4 >= v17 )
            break;
          appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 7) + 136LL))(
                       *((_QWORD *)this + 7),
                       v4,
                       &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                       &v16);
          if ( appended >= 0 )
          {
            appended = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v16 + 88LL))(v16, &v18);
            if ( appended >= 0 )
            {
              v5 = *((_OWORD *)this + 1);
              v6 = v18;
              v7 = IsEnabledTopView(&v18, *((_DWORD *)this + 12)) == 0;
              v8 = *(_QWORD *)&v6.Data1 - *((_QWORD *)this + 4);
              if ( *(_QWORD *)&v6.Data1 == *((_QWORD *)this + 4) )
                v8 = *(_QWORD *)v18.Data4 - *((_QWORD *)this + 5);
              v9 = v8 == 0;
              v10 = DirectUI::HAllocAndZero((DirectUI *)0x48);
              v11 = v10;
              if ( v10 )
              {
                v12 = *((_DWORD *)this + 16);
                v10[1] = 0LL;
                *v10 = &CTopViewSubCommand::`vftable'{for `CObjectWithSite'};
                v10[2] = &CTopViewSubCommand::`vftable'{for `IExplorerCommand'};
                v13 = v7 | 0x10;
                *((_DWORD *)v11 + 6) = 1;
                *((_DWORD *)v11 + 16) = v12;
                *(_OWORD *)((char *)v11 + 28) = v5;
                if ( !v9 )
                  v13 = v7;
                *((_DWORD *)v11 + 15) = v13;
                *(struct _GUID *)((char *)v11 + 44) = v6;
              }
              else
              {
                v11 = 0LL;
              }
              if ( v11 )
              {
                appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                             v2,
                             v11 + 2);
                if ( appended >= 0 )
                  _InterlockedIncrement((volatile signed __int32 *)v11 + 6);
                CTopViewSubCommand::Release((CTopViewSubCommand *)v11);
                if ( appended >= 0 )
                {
                  v14 = *(_QWORD *)&v18.Data1 - TOPVIEWID_ByFolder;
                  if ( *(_QWORD *)&v18.Data1 == (_QWORD)TOPVIEWID_ByFolder )
                    v14 = *(_QWORD *)v18.Data4 - *((_QWORD *)&TOPVIEWID_ByFolder + 1);
                  if ( !v14 )
                    appended = CTopViewCommandEnumerator::_AddCanonicalCommand((HDPA *)this, L"Windows.separator");
                }
              }
              else
              {
                appended = -2147024882;
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          ++v4;
        }
        while ( appended >= 0 );
        if ( (*((_BYTE *)this + 64) & 1) != 0 )
        {
          appended = CTopViewCommandEnumerator::_AddCanonicalCommand((HDPA *)this, L"Windows.separator");
          if ( appended >= 0 )
            return (unsigned int)CTopViewCommandEnumerator::_AddCanonicalCommand(
                                   (HDPA *)this,
                                   L"Windows.topviewrestoredefault");
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)appended;
}
