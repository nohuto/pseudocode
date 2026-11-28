/*
 * XREFs of _lambda_afe893a75552b30ce9e991558c518680_::operator() @ 0x18007EEE4
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800806D0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180080DBC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800810DC (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_afe893a75552b30ce9e991558c518680_::operator()(__int64 a1)
{
  CListViewHost *v1; // rdi
  __int64 v2; // r12
  int Item; // ebx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, LPVOID *); // rcx
  unsigned int v5; // edi
  CListViewHost *v6; // rax
  int WorkAreasWithDPI; // ebx
  struct tagLVWORKAREAWITHDPI *v8; // r15
  void *v9; // rsi
  int v10; // ebx
  int v11; // r12d
  unsigned __int64 v12; // rsi
  POINT v13; // rax
  LONG *v14; // r14
  __int64 (__fastcall ***v15)(_QWORD, GUID *, struct IItem **); // rcx
  int v16; // eax
  struct IItem *v17; // rcx
  void *v18; // rbx
  HANDLE v19; // rax
  int v20; // eax
  __int64 v21; // rcx
  HANDLE ProcessHeap; // rax
  LONG v24; // r9d
  int v25; // r9d
  LONG v26; // r8d
  int v27; // r8d
  __int64 v28; // rdx
  int v29; // [rsp+3Ch] [rbp-1Dh]
  struct tagLVWORKAREAWITHDPI *v31; // [rsp+50h] [rbp-9h] BYREF
  char v32; // [rsp+58h] [rbp-1h]
  CListViewHost *v33; // [rsp+60h] [rbp+7h]
  struct IItem *v34; // [rsp+68h] [rbp+Fh] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp+17h] BYREF
  POINT pt; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v37; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v1 = *(CListViewHost **)a1;
  v34 = 0LL;
  pt = 0LL;
  v2 = a1;
  Item = CListViewHost::_GetItem(v1, **(_DWORD **)(a1 + 8), &v34);
  if ( Item < 0 )
    goto LABEL_39;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)v1 + 111);
  lpMem = 0LL;
  Item = (**v4)(v4, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &lpMem);
  if ( Item >= 0 )
    Item = (*(__int64 (__fastcall **)(LPVOID, struct IItem *, POINT *))(*(_QWORD *)lpMem + 48LL))(lpMem, v34, &pt);
  if ( lpMem )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)lpMem + 16LL))(lpMem);
  if ( Item < 0 )
LABEL_39:
    pt = 0LL;
  if ( v34 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v34 + 16LL))(v34);
  v5 = -2147024875;
  if ( Item == -2147024875 )
    return v5;
  if ( Item >= 0 )
  {
    v6 = *(CListViewHost **)v2;
    v37 = 0LL;
    v34 = 0LL;
    lpMem = 0LL;
    v31 = 0LL;
    v33 = v6;
    v32 = 1;
    WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v6, (unsigned __int64 *)&v34, &v31);
    if ( v32 )
    {
      v8 = v31;
      v9 = lpMem;
      if ( v31 != lpMem )
      {
        if ( lpMem )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v9);
        }
        lpMem = v8;
      }
    }
    if ( WorkAreasWithDPI == -2147024875 )
    {
      CZeroInitNew::operator delete(lpMem);
LABEL_36:
      v21 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      return v5;
    }
    if ( WorkAreasWithDPI < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEB1,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI);
      CZeroInitNew::operator delete(lpMem);
LABEL_32:
      if ( WorkAreasWithDPI != -2147024875 )
      {
        if ( WorkAreasWithDPI < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x705,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)WorkAreasWithDPI);
          v5 = WorkAreasWithDPI;
        }
        else
        {
          v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v37 + 24LL))(
                  v37,
                  **(_QWORD **)(v2 + 16),
                  *(_QWORD *)(v2 + 24));
          v5 = v20;
          if ( v20 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x706,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v20);
          else
            v5 = 0;
        }
      }
      goto LABEL_36;
    }
    v10 = 0;
    v11 = 0;
    v12 = 0LL;
    v29 = 0;
    if ( v34 )
    {
      v13 = pt;
      v14 = (LONG *)((char *)lpMem + 4);
      while ( !PtInRect((const RECT *)(v14 - 1), v13) )
      {
        v13 = pt;
        v24 = *(v14 - 1);
        if ( pt.x < v24 || (v24 = v14[1], pt.x > v24) )
          v25 = v24 - pt.x;
        else
          v25 = 0;
        v26 = *v14;
        if ( pt.y < *v14 || (v26 = v14[2], pt.y > v26) )
          v27 = v26 - pt.y;
        else
          v27 = 0;
        if ( !v12 || v25 * v25 + v27 * v27 < v29 * v29 + v10 * v10 )
        {
          v10 = v25;
          v11 = v12;
          v29 = v27;
        }
        ++v12;
        v14 += 5;
        if ( v12 >= (unsigned __int64)v34 )
          goto LABEL_55;
      }
    }
    else
    {
LABEL_55:
      LODWORD(v12) = v11;
    }
    v37 = 0LL;
    v15 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IItem **))*((_QWORD *)v33 + 111);
    if ( !v15 )
    {
      WorkAreasWithDPI = -2147024875;
      goto LABEL_57;
    }
    v34 = 0LL;
    v16 = (**v15)(v15, &GUID_41989001_ff20_4206_bd96_efd25ec2ad59, &v34);
    WorkAreasWithDPI = v16;
    if ( v16 < 0 )
    {
      v28 = 3751LL;
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v34 + 32LL))(
              v34,
              (unsigned int)v12,
              &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
              &v37);
      WorkAreasWithDPI = v16;
      if ( v16 >= 0 )
      {
        v17 = v34;
        if ( v34 )
        {
          v34 = 0LL;
          (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v17 + 16LL))(v17);
        }
        WorkAreasWithDPI = 0;
LABEL_27:
        if ( WorkAreasWithDPI >= 0 )
        {
          v18 = lpMem;
          if ( lpMem )
          {
            v19 = GetProcessHeap();
            HeapFree(v19, 0, v18);
          }
          WorkAreasWithDPI = 0;
          goto LABEL_31;
        }
LABEL_57:
        CZeroInitNew::operator delete(lpMem);
LABEL_31:
        v2 = a1;
        goto LABEL_32;
      }
      v28 = 3753LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x701,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)Item);
  return (unsigned int)Item;
}
