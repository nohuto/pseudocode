/*
 * XREFs of ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x1801D8290
 * Callers:
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1801DD8D4 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 *     ??$_MergeThem@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1801DDCA8 (--$_MergeThem@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::ExtensionCompare::Compare(
        __int64 *a1,
        int (__fastcall ****a2)(_QWORD, GUID *, __int64 *),
        _QWORD *a3)
{
  unsigned int v4; // edi
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-40h] BYREF
  __int64 v18; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT propvar2; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+98h] [rbp+38h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF

  v4 = 0;
  v5 = *a2;
  v18 = 0LL;
  v22 = 0LL;
  if ( (**v5)(v5, &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b, &v18) >= 0 )
  {
    if ( v22 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*a3)(*a3, &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b, &v22) >= 0 )
    {
      v17 = 0LL;
      v21 = 0LL;
      if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL))(
             v18,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v17) >= 0 )
      {
        v7 = v22;
        if ( v21 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
               v7,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v21) >= 0 )
        {
          v8 = 0LL;
          do
          {
            if ( (unsigned int)v8 >= *((_DWORD *)a1 + 2) )
              break;
            v9 = *a1;
            memset(&propvar1, 0, sizeof(propvar1));
            memset(&propvar2, 0, sizeof(propvar2));
            if ( (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v17 + 40LL))(
                   v17,
                   v9 + 24 * v8,
                   &propvar1) >= 0
              && (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v21 + 40LL))(
                   v21,
                   *a1 + 24 * v8,
                   &propvar2) >= 0 )
            {
              v10 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
              v11 = -1;
              if ( *(_DWORD *)(*a1 + 24 * v8 + 20) == 1 )
                v11 = 1;
              v4 = v11 * v10;
            }
            PropVariantClear(&propvar2);
            PropVariantClear(&propvar1);
            v8 = (unsigned int)(v8 + 1);
          }
          while ( !v4 );
        }
      }
      v12 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v13 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  v14 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v4;
}
