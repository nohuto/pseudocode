/*
 * XREFs of ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x18001D888
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180047650 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x180230E58 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetItemFromDataObject @ 0x18009CA40 (SHGetItemFromDataObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefFolderMenu::_InitDropTarget(CDefFolderMenu *this)
{
  char *v2; // rdi
  HRESULT v3; // eax
  int v4; // ebx
  __int64 *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  GUID *v10; // [rsp+20h] [rbp-48h]
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (char *)this + 112;
  if ( *((_QWORD *)this + 14) )
    return 0LL;
  if ( *((_QWORD *)this + 16) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    v3 = SHGetItemFromDataObject(
           *((IDataObject **)this + 16),
           DOGIF_DEFAULT,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x530,
        (unsigned int)"shell\\shell32\\defcm.cpp",
        (const char *)(unsigned int)v3,
        (int)v10);
      goto LABEL_6;
    }
    if ( !(*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppv + 48LL))(ppv, 67584LL, v12) )
    {
      v4 = -2147020546;
      goto LABEL_6;
    }
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFUIObject,
           &GUID_00000122_0000_0000_c000_000000000046,
           v2);
    if ( v4 < 0 )
    {
LABEL_6:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      return (unsigned int)v4;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    return 0LL;
  }
  v6 = (__int64 *)*((_QWORD *)this + 19);
  if ( v6 )
  {
    v7 = *v6;
    v8 = *((_QWORD *)this + 20);
    if ( *((_DWORD *)this + 58) )
    {
      v10 = &GUID_00000122_0000_0000_c000_000000000046;
      v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(v7 + 80))(
             v6,
             v8,
             1LL,
             *((_QWORD *)this + 28));
      if ( v4 < 0 )
      {
        v9 = 1343LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (unsigned int)"shell\\shell32\\defcm.cpp",
          (const char *)(unsigned int)v4,
          (int)v10);
        return (unsigned int)v4;
      }
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, char *))(v7 + 64))(
             v6,
             v8,
             &GUID_00000122_0000_0000_c000_000000000046,
             v2);
      if ( v4 < 0 )
      {
        v9 = 1347LL;
        goto LABEL_16;
      }
    }
    return 0LL;
  }
  return 2147500037LL;
}
