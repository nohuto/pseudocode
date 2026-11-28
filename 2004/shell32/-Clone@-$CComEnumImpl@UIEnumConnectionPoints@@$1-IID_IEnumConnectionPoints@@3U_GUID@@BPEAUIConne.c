/*
 * XREFs of ?Clone@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804CCE98
 * Callers:
 *     ?Clone@?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x18012B170 (-Clone@-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectio.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18000FF58 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x18028C978 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ??_G?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QEAAPEAXI@Z @ 0x1804CBC88 (--_G-$CComObject@V-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEA.c)
 *     ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@SAJPEAPEAV12@@Z @ 0x1804CD6E4 (-CreateInstance@-$CComObject@V-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAPEAUIConnectionPoint@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x1804CFA54 (-Init@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnec.c)
 */

__int64 __fastcall ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Clone(
        __int64 a1,
        char **a2)
{
  int v4; // ebx
  _QWORD *v5; // rax
  int v6; // r15d
  int v7; // ebp
  char *v8; // rdi
  unsigned int Data1; // r9d
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // r8
  _QWORD *v13; // rsi
  _DWORD *v14; // rax
  int v15; // ebp
  int v16; // eax
  char *v18; // rbx
  void *v19; // [rsp+68h] [rbp+10h] BYREF
  __int64 v20; // [rsp+70h] [rbp+18h] BYREF
  __int64 v21; // [rsp+78h] [rbp+20h] BYREF

  v4 = -2147467261;
  if ( !a2 )
    return (unsigned int)v4;
  *a2 = 0LL;
  v4 = ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::CreateInstance(&v19);
  if ( v4 < 0 )
    return (unsigned int)v4;
  if ( (*(_BYTE *)(a1 + 40) & 1) != 0 )
  {
    v5 = ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v21, a1);
    v6 = 0;
    v7 = 1;
  }
  else
  {
    v5 = ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v20, (__int64 *)(a1 + 8));
    v7 = 0;
    v6 = 2;
  }
  v8 = (char *)v19;
  v4 = ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
         v19,
         *(_QWORD *)(a1 + 16),
         *(_QWORD *)(a1 + 24),
         *v5,
         0);
  if ( v6 )
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v20);
  if ( v7 )
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v21);
  if ( v4 < 0 )
    goto LABEL_31;
  *((_QWORD *)v8 + 4) = *(_QWORD *)(a1 + 32);
  *a2 = 0LL;
  Data1 = IID_IEnumConnectionPoints.Data1;
  v10 = *(_DWORD *)&IID_IEnumConnectionPoints.Data4[4];
  v11 = *(unsigned int *)IID_IEnumConnectionPoints.Data4;
  v12 = *(unsigned int *)&IID_IEnumConnectionPoints.Data2;
  if ( !*(_QWORD *)&IID_IEnumConnectionPoints.Data1
    && *(_DWORD *)IID_IEnumConnectionPoints.Data4 == 192
    && *(_DWORD *)&IID_IEnumConnectionPoints.Data4[4] == 1174405120 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
    *a2 = v8;
    return 0;
  }
  v13 = &unk_1805DA148;
  do
  {
    v14 = (_DWORD *)*(v13 - 2);
    if ( v14 )
    {
      v15 = 0;
      if ( *v14 != Data1 || v14[1] != (_DWORD)v12 || v14[2] != (_DWORD)v11 || v14[3] != v10 )
        goto LABEL_28;
    }
    else
    {
      v15 = 1;
    }
    if ( *v13 == 1LL )
    {
      v18 = &v8[*(v13 - 1)];
      (*(void (__fastcall **)(char *, __int64, __int64))(*(_QWORD *)v18 + 8LL))(v18, v11, v12);
      *a2 = v18;
      return 0;
    }
    v16 = ((__int64 (__fastcall *)(char *, GUID *, char **, _QWORD))*v13)(
            v8,
            &IID_IEnumConnectionPoints,
            a2,
            *(v13 - 1));
    v4 = v16;
    if ( !v16 || !v15 && v16 < 0 )
      goto LABEL_30;
    v10 = *(_DWORD *)&IID_IEnumConnectionPoints.Data4[4];
    v11 = *(unsigned int *)IID_IEnumConnectionPoints.Data4;
    v12 = *(unsigned int *)&IID_IEnumConnectionPoints.Data2;
    Data1 = IID_IEnumConnectionPoints.Data1;
LABEL_28:
    v13 += 3;
  }
  while ( *v13 );
  v4 = -2147467262;
LABEL_30:
  if ( v4 >= 0 )
    return (unsigned int)v4;
LABEL_31:
  if ( v8 )
    ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(v8);
  return (unsigned int)v4;
}
