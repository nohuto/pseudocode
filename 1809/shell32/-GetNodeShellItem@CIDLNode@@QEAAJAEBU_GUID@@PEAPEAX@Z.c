/*
 * XREFs of ?GetNodeShellItem@CIDLNode@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003685C
 * Callers:
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037B60 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180094C64 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800C41B0 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIDLNode::GetNodeShellItem(CIDLNode *this, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rdi
  __int64 v6; // rdi
  __int64 v7; // rbp
  int inited; // ebx
  __int64 v10; // rbp
  __int64 v11; // r12
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 3);
  if ( !v4 )
    return (unsigned int)SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
  if ( !*(_QWORD *)(v4 + 16) )
  {
    v10 = *(_QWORD *)(v4 + 24);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v4 + 8);
      inited = CIDLNode::_InitSF(*(CIDLNode **)(v4 + 24));
      if ( inited < 0 )
      {
LABEL_14:
        if ( inited < 0 )
          return (unsigned int)inited;
        ++*(_DWORD *)v4;
        goto LABEL_3;
      }
      v12 = *(_QWORD *)(v10 + 16);
      ++*(_DWORD *)v10;
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, __int64))(*(_QWORD *)v12 + 40LL))(
              v12,
              v11,
              0LL,
              &GUID_000214e6_0000_0000_c000_000000000046,
              v4 + 16);
    }
    else
    {
      v13 = STORAGE_SHGetDesktopFolderWorker(v4 + 16, a2);
    }
    inited = v13;
    goto LABEL_14;
  }
LABEL_3:
  v6 = *((_QWORD *)this + 1);
  v7 = *(_QWORD *)(*((_QWORD *)this + 3) + 16LL);
  *a3 = 0LL;
  inited = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v14);
  if ( inited >= 0 )
  {
    inited = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, 0LL, v7, v6);
    if ( inited >= 0 )
      inited = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v14)(
                 v14,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)inited;
}
