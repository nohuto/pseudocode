/*
 * XREFs of ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x18002D790
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x180031428 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?Initialize@FileSystemInterruptSource@@W7EAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1800EF7E0 (-Initialize@FileSystemInterruptSource@@W7EAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?QueryInterface@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800330C0 (-QueryInterface@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::Initialize(
        FileSystemInterruptSource *this,
        __int64 (__fastcall ***a2)(CChangeNotify *__hidden this, const struct _GUID *, void **),
        IUnknown *a3,
        int a4)
{
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  HRESULT v10; // edi
  __int64 v11; // rcx
  void **v12; // r8
  __int64 (__fastcall *v13)(CChangeNotify *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 v15; // rcx
  HDSA v16; // rax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a3 )
  {
    v18 = -2147024809;
    v19 = 4033LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)v18,
      v21);
    return v18;
  }
  v8 = (_QWORD *)((char *)this + 48);
  v9 = *((_QWORD *)this + 6);
  if ( v9 )
  {
    *v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))a3->lpVtbl->QueryInterface)(
          a3,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          v8);
  if ( v10 < 0 )
  {
    v20 = 4035LL;
  }
  else
  {
    v11 = *((_QWORD *)this + 13);
    if ( v11 )
    {
      *((_QWORD *)this + 13) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = (void **)((char *)this + 104);
    v13 = **a2;
    if ( v13 == CChangeNotify::QueryInterface )
      Interface = CChangeNotify::QueryInterface((CChangeNotify *)a2, &GUID_320cf551_8e59_49bb_93d5_cf5ad5c29299, v12);
    else
      Interface = v13((CChangeNotify *)a2, &GUID_320cf551_8e59_49bb_93d5_cf5ad5c29299, v12);
    v10 = Interface;
    if ( Interface < 0 )
    {
      v20 = 4036LL;
    }
    else
    {
      *((_BYTE *)this + 68) = a4 != 0;
      v10 = SHGetIDListFromObject(a3, (LPITEMIDLIST *)this + 5);
      if ( v10 < 0 )
      {
        v20 = 4039LL;
      }
      else
      {
        v15 = *((_QWORD *)this + 280);
        if ( v15 )
        {
          *((_QWORD *)this + 280) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v21 = (_DWORD)this + 2240;
        v10 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *))a3->lpVtbl[1].QueryInterface)(
                a3,
                0LL,
                &BHID_SFObject,
                &GUID_000214e6_0000_0000_c000_000000000046);
        if ( v10 >= 0 )
        {
          v16 = g_pfn_DSA_Create(24, 10);
          *((_QWORD *)this + 274) = v16;
          if ( v16 )
            return 0LL;
          v18 = -2147024882;
          v19 = 4044LL;
          goto LABEL_18;
        }
        v20 = 4041LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)(unsigned int)v10,
    v21);
  return (unsigned int)v10;
}
