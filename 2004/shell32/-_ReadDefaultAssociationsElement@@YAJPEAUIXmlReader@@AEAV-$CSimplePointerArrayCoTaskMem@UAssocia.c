/*
 * XREFs of ?_ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x18006D030
 * Callers:
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x18007C4E4 (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 * Callees:
 *     ?_ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationElement@@@Z @ 0x18006D310 (-_ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationElement@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802B5770 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _ReadDefaultAssociationsElement(struct IXmlReader *a1, __int64 a2)
{
  int v4; // ebx
  void *v6; // rbx
  size_t v7; // rsi
  int v8; // esi
  void *v9; // rcx
  int AssociationElement; // eax
  LPVOID v11; // rbx
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  _QWORD *v14; // rdx
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rsi
  char *v19; // r12
  unsigned __int64 v20; // r13
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  void *v23; // rcx
  __int64 v24; // rdx
  int bIgnoreCase; // [rsp+20h] [rbp-60h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp-38h] BYREF
  LPMALLOC v27; // [rsp+50h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-20h]
  int v30; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  while ( 1 )
  {
    while ( 1 )
    {
      v4 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a1->lpVtbl->Read)(a1, &v30);
      if ( v4 < 0 )
      {
        v24 = 1207LL;
        goto LABEL_54;
      }
      if ( v30 == 1 )
        break;
      if ( v30 == 15 )
        return 0LL;
    }
    v4 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetLocalName)(a1, &lpString1, 0LL);
    if ( v4 < 0 )
    {
      v24 = 1212LL;
LABEL_54:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v4,
        bIgnoreCase);
      return (unsigned int)v4;
    }
    if ( CompareStringOrdinal(lpString1, -1, L"Association", -1, 1) != 2 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x4BE,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)0x8000FFFFLL,
        (int)"Unexpected element: %ws",
        (const char *)lpString1);
      return 2147549183LL;
    }
    pv = 0LL;
    v6 = CoTaskMemAlloc(0x7BAuLL);
    if ( v6 )
    {
      v7 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v6);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v6, 0, v7);
      v8 = 0;
    }
    else
    {
      v8 = -2147024882;
    }
    v9 = pv;
    pv = v6;
    if ( v9 )
    {
      CoTaskMemFree(v9);
      v6 = pv;
    }
    if ( v8 < 0 )
      break;
    AssociationElement = _ReadAssociationElement(a1, (struct AssociationElement *)v6);
    v8 = AssociationElement;
    if ( AssociationElement < 0 )
    {
      v22 = (unsigned int)AssociationElement;
      v21 = 1218LL;
      goto LABEL_48;
    }
    v11 = pv;
    v8 = 0;
    v12 = *(_QWORD *)(a2 + 8);
    v13 = *(_QWORD *)(a2 + 24);
    if ( v12 != v13 )
      goto LABEL_16;
    v15 = v12 + 1;
    v8 = -2147024774;
    if ( (unsigned __int64)(v12 + 1) > 0xFFFFFFFE )
      goto LABEL_36;
    v8 = 0;
    if ( v15 <= v13 )
      goto LABEL_36;
    v16 = 2 * v13;
    if ( is_mul_ok(v13, 2uLL) )
    {
      if ( v13 > 0x1000 )
        v16 = v13 + 4096;
      if ( v15 > v16 )
        v17 = v12 + 1;
      else
        v17 = v16;
      if ( v17 > 0xFFFFFFFE )
      {
        v16 = 4294967294LL;
      }
      else if ( v15 > v16 )
      {
        v16 = v15;
      }
      v18 = 8 * v16;
      if ( !is_mul_ok(v16, 8uLL) )
      {
        v8 = -2147024362;
        goto LABEL_36;
      }
      v19 = (char *)CoTaskMemRealloc(*(LPVOID *)a2, 8 * v16);
      if ( v19 )
      {
        if ( CoGetMalloc(1u, &v27) >= 0 )
        {
          v20 = ((__int64 (__fastcall *)(LPMALLOC, char *))v27->lpVtbl[2].QueryInterface)(v27, v19);
          ((void (__fastcall *)(LPMALLOC))v27->lpVtbl->Release)(v27);
          if ( v20 > v18 )
            memset_0(&v19[v18], 0, v20 - v18);
        }
        v8 = 0;
        *(_QWORD *)(a2 + 24) = v16;
        *(_QWORD *)a2 = v19;
LABEL_36:
        if ( v8 < 0 )
        {
LABEL_44:
          v21 = 1219LL;
          goto LABEL_47;
        }
LABEL_16:
        v14 = (_QWORD *)(*(_QWORD *)a2 + 8 * (*(_QWORD *)(a2 + 8))++);
        if ( v14 )
          *v14 = v11;
        goto LABEL_18;
      }
      v8 = -2147024882;
    }
    else
    {
      v8 = -2147024362;
    }
LABEL_18:
    if ( v8 < 0 )
      goto LABEL_44;
  }
  v21 = 1217LL;
LABEL_47:
  v22 = (unsigned int)v8;
LABEL_48:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    (const char *)v22,
    bIgnoreCase);
  v23 = pv;
  pv = 0LL;
  if ( v23 )
    CoTaskMemFree(v23);
  return (unsigned int)v8;
}
