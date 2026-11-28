/*
 * XREFs of ?Clone@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804325D4
 * Callers:
 *     ?Clone@?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1800EC8B0 (-Clone@-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectio.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002BE40 (InlineIsEqualGUID.c)
 *     ??0?$CComPtr@UIUnknown@@@ATL@@QEAA@PEAUIUnknown@@@Z @ 0x18005A934 (--0-$CComPtr@UIUnknown@@@ATL@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x18005A960 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x18015CE04 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z @ 0x1802885A8 (-InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z.c)
 *     ??_G?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QEAAPEAXI@Z @ 0x1804314BC (--_G-$CComObject@V-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEA.c)
 *     ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@SAJPEAPEAV12@@Z @ 0x180432D48 (-CreateInstance@-$CComObject@V-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAPEAUIConnectionPoint@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x180434D1C (-Init@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnec.c)
 */

__int64 __fastcall ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Clone(
        __int64 a1,
        char **a2)
{
  __int64 result; // rax
  _QWORD *v5; // rax
  char v6; // bp
  _QWORD *v7; // rdi
  int v8; // ebx
  _QWORD *v9; // rsi
  __int64 v10; // rbp
  int v11; // eax
  char *v12; // rbx
  void *lpMem; // [rsp+68h] [rbp+10h] BYREF
  CSparseCallback *v14; // [rsp+70h] [rbp+18h] BYREF
  CSparseCallback *v15; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(lpMem) = 0;
  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  result = ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::CreateInstance(&lpMem);
  if ( (int)result >= 0 )
  {
    if ( (*(_BYTE *)(a1 + 40) & 1) != 0 )
    {
      v5 = ATL::CComPtr<IUnknown>::CComPtr<IUnknown>(&v15, a1);
      v6 = 1;
    }
    else
    {
      v5 = ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&v14, (__int64 *)(a1 + 8));
      v6 = 2;
    }
    v7 = lpMem;
    v8 = ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
           lpMem,
           *(_QWORD *)(a1 + 16),
           *(_QWORD *)(a1 + 24),
           *v5,
           0);
    if ( (v6 & 2) != 0 )
      ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v14);
    if ( (v6 & 1) != 0 )
      ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v15);
    if ( v8 < 0 )
    {
LABEL_26:
      if ( v7 )
        ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(v7);
    }
    else
    {
      v7[4] = *(_QWORD *)(a1 + 32);
      *a2 = 0LL;
      if ( ATL::InlineIsEqualUnknown(&IID_IEnumConnectionPoints) )
      {
        (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
        result = 0LL;
        *a2 = (char *)v7;
        return result;
      }
      v9 = &unk_1805354C8;
      while ( 1 )
      {
        v10 = *(v9 - 2);
        if ( !v10 || InlineIsEqualGUID((const GUID *)*(v9 - 2), &IID_IEnumConnectionPoints) )
        {
          if ( *v9 == 1LL )
          {
            v12 = (char *)v7 + *(v9 - 1);
            (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 8LL))(v12);
            result = 0LL;
            *a2 = v12;
            return result;
          }
          v11 = ((__int64 (__fastcall *)(_QWORD *, GUID *, char **, _QWORD))*v9)(
                  v7,
                  &IID_IEnumConnectionPoints,
                  a2,
                  *(v9 - 1));
          v8 = v11;
          if ( !v11 || v10 && v11 < 0 )
            break;
        }
        v9 += 3;
        if ( !*v9 )
        {
          v8 = -2147467262;
          break;
        }
      }
      if ( v8 < 0 )
        goto LABEL_26;
    }
    return (unsigned int)v8;
  }
  return result;
}
