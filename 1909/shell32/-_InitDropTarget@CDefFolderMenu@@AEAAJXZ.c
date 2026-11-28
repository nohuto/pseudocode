/*
 * XREFs of ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x18001C4D4
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180086950 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18020C998 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetItemFromDataObject @ 0x1800715A0 (SHGetItemFromDataObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::_InitDropTarget(CDefFolderMenu *this)
{
  char *v1; // rdi
  HRESULT v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  GUID *v11; // [rsp+20h] [rbp-48h]
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = (char *)this + 112;
  if ( *((_QWORD *)this + 14) )
    return 0LL;
  if ( *((_QWORD *)this + 16) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    v3 = SHGetItemFromDataObject(
           *((IDataObject **)this + 16),
           DOGIF_DEFAULT,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 1334LL;
      goto LABEL_7;
    }
    if ( !(*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppv + 48LL))(ppv, 67584LL, v13) )
    {
      v4 = -2147020546;
      goto LABEL_8;
    }
    LODWORD(v11) = (_DWORD)v1;
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFUIObject,
           &GUID_00000122_0000_0000_c000_000000000046);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 1341LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (unsigned int)"shell\\shell32\\defcm.cpp",
        (const char *)(unsigned int)v3,
        (int)v11);
LABEL_8:
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
      return (unsigned int)v4;
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    return 0LL;
  }
  v7 = (__int64 *)*((_QWORD *)this + 19);
  if ( v7 )
  {
    v8 = *v7;
    v9 = *((_QWORD *)this + 20);
    if ( *((_DWORD *)this + 58) )
    {
      v11 = &GUID_00000122_0000_0000_c000_000000000046;
      v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(v8 + 80))(
             v7,
             v9,
             1LL,
             *((_QWORD *)this + 28));
      if ( v4 < 0 )
      {
        v10 = 1347LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (unsigned int)"shell\\shell32\\defcm.cpp",
          (const char *)(unsigned int)v4,
          (int)v11);
        return (unsigned int)v4;
      }
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, char *))(v8 + 64))(
             v7,
             v9,
             &GUID_00000122_0000_0000_c000_000000000046,
             v1);
      if ( v4 < 0 )
      {
        v10 = 1351LL;
        goto LABEL_18;
      }
    }
    return 0LL;
  }
  return 2147500037LL;
}
