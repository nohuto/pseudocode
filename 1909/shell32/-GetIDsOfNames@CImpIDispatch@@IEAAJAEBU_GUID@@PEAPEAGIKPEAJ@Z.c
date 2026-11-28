/*
 * XREFs of ?GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1801040E0
 * Callers:
 *     ?GetIDsOfNames@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1801040D0 (-GetIDsOfNames@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1801AAA80 (-GetIDsOfNames@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1804FD530 (-GetIDsOfNames@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CFolder@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1804FF2D0 (-GetIDsOfNames@CFolder@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180504D10 (-GetIDsOfNames@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 * Callees:
 *     GetTypeInfoFromLibId @ 0x180104230 (GetTypeInfoFromLibId.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImpIDispatch::GetIDsOfNames(
        CImpIDispatch *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  CImpIDispatch *v9; // rdx
  __int64 v10; // rax
  __int64 *v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rcx
  int TypeInfoFromLibId; // edi
  unsigned int v16; // [rsp+30h] [rbp-18h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10h] BYREF

  v9 = this;
  v10 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a2->Data1 )
    v10 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a2->Data4;
  if ( v10 )
    return 2147614721LL;
  v12 = (__int64 *)((char *)this + 32);
  v13 = 0LL;
  v14 = *((_QWORD *)this + 4);
  if ( v14 )
    goto LABEL_11;
  TypeInfoFromLibId = GetTypeInfoFromLibId(
                        a5,
                        *((_QWORD *)v9 + 2),
                        *((unsigned __int16 *)v9 + 12),
                        *((unsigned __int16 *)v9 + 13),
                        *((_QWORD *)v9 + 1),
                        &v17);
  if ( TypeInfoFromLibId >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v17 + 64LL))(v17, 0xFFFFFFFFLL, &v16) < 0
      || (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v17 + 112LL))(v17, v16, v12) < 0 )
    {
      *v12 = v17;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v14 = *v12;
LABEL_11:
    (*(void (__fastcall **)(__int64, CImpIDispatch *))(*(_QWORD *)v14 + 8LL))(v14, v9);
    v13 = *v12;
    TypeInfoFromLibId = 0;
  }
  if ( TypeInfoFromLibId >= 0 )
  {
    TypeInfoFromLibId = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD, int *))(*(_QWORD *)v13 + 80LL))(
                          v13,
                          a3,
                          a4,
                          a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)TypeInfoFromLibId;
}
