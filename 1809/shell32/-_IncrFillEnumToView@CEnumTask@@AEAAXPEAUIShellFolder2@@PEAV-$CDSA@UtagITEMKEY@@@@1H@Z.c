/*
 * XREFs of ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x18043B930
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18043B4E4 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18004D000 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x180437650 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 *     ?_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z @ 0x18043A134 (-_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z.c)
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x18043A22C (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x18043C03C (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x18043C318 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x18043C43C (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     DSA_Clone @ 0x18052D540 (DSA_Clone.c)
 */

BOOL __fastcall CEnumTask::_IncrFillEnumToView(CEnumTask *this, struct _DSA *a2, HDSA *a3, HDSA *a4, int a5)
{
  int *v5; // rax
  HDSA *v6; // r13
  int v9; // ecx
  int v10; // r15d
  int v11; // edi
  int v12; // esi
  int v13; // r12d
  struct _DSA *v14; // rcx
  int v15; // edx
  const struct tagITEMKEY *v16; // rax
  int v17; // esi
  int i; // edi
  const struct tagITEMKEY *v19; // rax
  struct _DSA *v20; // rcx
  int v21; // eax
  int v22; // r12d
  struct _DSA *v23; // rdi
  struct _DSA *v24; // rcx
  struct tagITEMKEY *v25; // rax
  struct IShellFolder2 *v27; // [rsp+20h] [rbp-51h]
  struct tagITEMKEY *ItemPtr; // [rsp+30h] [rbp-41h] BYREF
  IUnknown *v29; // [rsp+38h] [rbp-39h] BYREF
  HDSA *v30; // [rsp+40h] [rbp-31h]
  HDSA *v31; // [rsp+48h] [rbp-29h]
  LPARAM lParam; // [rsp+50h] [rbp-21h] BYREF
  __int64 v33; // [rsp+58h] [rbp-19h]
  __int64 v34; // [rsp+60h] [rbp-11h]
  __int64 v35; // [rsp+68h] [rbp-9h]
  char *v36; // [rsp+70h] [rbp-1h]

  v5 = (int *)*((_QWORD *)this + 13);
  v6 = a3;
  v31 = a4;
  v30 = a3;
  v29 = (IUnknown *)a2;
  if ( v5 )
    v9 = *v5;
  else
    v9 = 0;
  if ( *a3 )
    v10 = *(_DWORD *)*a3;
  else
    v10 = 0;
  v11 = 0;
  if ( v10 + v9 > 200 )
    v11 = v9;
  else
    CEnumTask::_SortItems(this, a3, a2, *((_QWORD *)this + 15));
  v12 = 0;
  v33 = *((_QWORD *)this + 15);
  v34 = v33;
  v35 = *((_QWORD *)this + 20);
  v36 = (char *)this + 16;
  lParam = (LPARAM)a2;
  while ( (int)CEnumTask::_ShouldQuit(this) >= 0 && v12 < v10 )
  {
    ItemPtr = (struct tagITEMKEY *)g_pfn_DSA_GetItemPtr(*v6, v12);
    v13 = 0;
    do
    {
      v14 = (struct _DSA *)*((_QWORD *)this + 13);
      if ( v14 )
      {
        v15 = *(_DWORD *)v14;
      }
      else
      {
        v15 = 0;
        v14 = 0LL;
      }
      if ( v11 >= v15 )
        break;
      v16 = (const struct tagITEMKEY *)g_pfn_DSA_GetItemPtr(v14, v11);
      if ( (int)DVCompareColumns(ItemPtr, v16, &lParam) <= 0 )
      {
        v13 = 1;
        CEnumTask::_AddObject((struct IItemStore **)this, 1, *((struct IItemStore **)this + 15), ItemPtr, v27, v11);
      }
      ++v11;
    }
    while ( !v13 );
    v6 = v30;
    if ( !v13 )
      CEnumTask::_AddObject((struct IItemStore **)this, 1, *((struct IItemStore **)this + 15), ItemPtr, v27, v11++);
    ++v12;
  }
  if ( *v31 )
    v17 = *(_DWORD *)*v31;
  else
    v17 = 0;
  for ( i = 0; (int)CEnumTask::_ShouldQuit(this) >= 0 && i < v17; ++i )
  {
    v19 = (const struct tagITEMKEY *)g_pfn_DSA_GetItemPtr(*v31, i);
    CEnumTask::_AddObject((struct IItemStore **)this, 1, *((struct IItemStore **)this + 15), v19, v27, -1);
  }
  v20 = (struct _DSA *)*((_QWORD *)this + 13);
  if ( v20 )
    v21 = *(_DWORD *)v20;
  else
    v21 = 0;
  if ( v21 >= 100 || a5 )
  {
    v22 = (int)v29;
    CEnumTask::_CalculateFolderType(this, *((_QWORD *)this + 15), (HDSA *)this + 13, v29);
    v20 = (struct _DSA *)*((_QWORD *)this + 13);
  }
  else
  {
    v22 = (int)v29;
  }
  if ( v20 )
    v23 = DSA_Clone(v20);
  else
    v23 = 0LL;
  v24 = (struct _DSA *)*((_QWORD *)this + 14);
  v29 = (IUnknown *)v23;
  if ( v24 )
    v25 = DSA_Clone(v24);
  else
    v25 = 0LL;
  ItemPtr = v25;
  if ( v23 && v25 )
    CEnumTask::_PushBatchToView((_DWORD)this, v22, (unsigned int)&v29, (unsigned int)&ItemPtr, *((_QWORD *)this + 15));
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)&v29);
  return CDSA_Base<_tagpropertykey>::Destroy(&ItemPtr);
}
