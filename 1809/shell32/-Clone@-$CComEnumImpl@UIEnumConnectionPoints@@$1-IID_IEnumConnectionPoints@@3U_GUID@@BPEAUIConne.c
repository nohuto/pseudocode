/*
 * XREFs of ?Clone@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804A4FB8
 * Callers:
 *     ?Clone@?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x180121BE0 (-Clone@-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectio.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18002313C (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A0218 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ??_G?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QEAAPEAXI@Z @ 0x1804A3DDC (--_G-$CComObject@V-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEA.c)
 *     ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@SAJPEAPEAV12@@Z @ 0x1804A583C (-CreateInstance@-$CComObject@V-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAPEAUIConnectionPoint@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x1804A7A64 (-Init@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnec.c)
 */

__int64 __fastcall ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Clone(
        __int64 a1,
        char **a2)
{
  __int64 result; // rax
  _QWORD *v5; // rax
  int v6; // r15d
  int v7; // ebp
  _QWORD *v8; // rdi
  int v9; // ebx
  unsigned int Data1; // r8d
  int v11; // eax
  int v12; // ecx
  __int64 v13; // rdx
  _QWORD *v14; // rsi
  _DWORD *v15; // rbp
  int v16; // eax
  char *v17; // rbx
  void *lpMem; // [rsp+68h] [rbp+10h] BYREF
  __int64 v19; // [rsp+70h] [rbp+18h] BYREF
  __int64 v20; // [rsp+78h] [rbp+20h] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  result = ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::CreateInstance(&lpMem);
  if ( (int)result >= 0 )
  {
    if ( (*(_BYTE *)(a1 + 40) & 1) != 0 )
    {
      v5 = ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v20, a1);
      v6 = 0;
      v7 = 1;
    }
    else
    {
      v5 = ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v19, (__int64 *)(a1 + 8));
      v7 = 0;
      v6 = 2;
    }
    v8 = lpMem;
    v9 = ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
           lpMem,
           *(_QWORD *)(a1 + 16),
           *(_QWORD *)(a1 + 24),
           *v5,
           0);
    if ( v6 )
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
    if ( v7 )
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
    if ( v9 < 0 )
    {
LABEL_32:
      if ( v8 )
        ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(v8);
    }
    else
    {
      v8[4] = *(_QWORD *)(a1 + 32);
      *a2 = 0LL;
      Data1 = IID_IEnumConnectionPoints.Data1;
      v11 = *(_DWORD *)&IID_IEnumConnectionPoints.Data4[4];
      v12 = *(_DWORD *)IID_IEnumConnectionPoints.Data4;
      v13 = *(unsigned int *)&IID_IEnumConnectionPoints.Data2;
      if ( !*(_QWORD *)&IID_IEnumConnectionPoints.Data1
        && *(_DWORD *)IID_IEnumConnectionPoints.Data4 == 192
        && *(_DWORD *)&IID_IEnumConnectionPoints.Data4[4] == 1174405120 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v8 + 8LL))(v8);
        result = 0LL;
        *a2 = (char *)v8;
        return result;
      }
      v14 = &unk_1805AE058;
      do
      {
        v15 = (_DWORD *)*(v14 - 2);
        if ( !v15 || *v15 == Data1 && v15[1] == (_DWORD)v13 && v15[2] == v12 && v15[3] == v11 )
        {
          if ( *v14 == 1LL )
          {
            v17 = (char *)v8 + *(v14 - 1);
            (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v17 + 8LL))(v17, v13);
            result = 0LL;
            *a2 = v17;
            return result;
          }
          v16 = ((__int64 (__fastcall *)(_QWORD *, GUID *, char **, _QWORD))*v14)(
                  v8,
                  &IID_IEnumConnectionPoints,
                  a2,
                  *(v14 - 1));
          v9 = v16;
          if ( !v16 || v15 && v16 < 0 )
            goto LABEL_28;
          v11 = *(_DWORD *)&IID_IEnumConnectionPoints.Data4[4];
          v12 = *(_DWORD *)IID_IEnumConnectionPoints.Data4;
          v13 = *(unsigned int *)&IID_IEnumConnectionPoints.Data2;
          Data1 = IID_IEnumConnectionPoints.Data1;
        }
        v14 += 3;
      }
      while ( *v14 );
      v9 = -2147467262;
LABEL_28:
      if ( v9 < 0 )
        goto LABEL_32;
    }
    return (unsigned int)v9;
  }
  return result;
}
