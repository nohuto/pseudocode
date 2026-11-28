/*
 * XREFs of ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x1804E05F8
 * Callers:
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x1804DFF68 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C6E88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800CA130 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180106444 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DFEBC (-_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z @ 0x1804E00D0 (-_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z.c)
 */

__int64 __fastcall CLocalMetadataResultsTask::_RowsetToObjectCollection(
        CLocalMetadataResultsTask *this,
        struct IRowset *a2,
        __int64 a3,
        const unsigned __int16 **a4,
        struct IObjectCollection *a5)
{
  __int64 v5; // r9
  struct IRowsetVtbl *lpVtbl; // rax
  int ColumnAccessor; // edi
  struct IRowsetVtbl *v9; // rax
  __int64 v10; // r8
  const unsigned __int16 *const *v11; // r9
  struct IObjectCollection *v12; // r12
  unsigned __int64 v13; // r15
  char *v14; // rax
  VARIANT *v15; // rsi
  const struct _GUID *v16; // rdx
  void *v17; // rcx
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-8h] BYREF
  struct IAccessor *v21; // [rsp+90h] [rbp+40h] BYREF
  void *v22; // [rsp+98h] [rbp+48h] BYREF
  void *lpMem; // [rsp+A8h] [rbp+58h] BYREF

  lpMem = a4;
  v5 = *((unsigned int *)this + 32);
  lpVtbl = a2->lpVtbl;
  lpMem = 0LL;
  ColumnAccessor = ((__int64 (__fastcall *)(struct IRowset *, _QWORD, _QWORD, __int64, unsigned __int64 *, void **))lpVtbl->GetNextRows)(
                     a2,
                     0LL,
                     0LL,
                     v5,
                     &v20,
                     &lpMem);
  if ( ColumnAccessor >= 0 )
  {
    v9 = a2->lpVtbl;
    v21 = 0LL;
    ColumnAccessor = ((__int64 (__fastcall *)(struct IRowset *, GUID *, struct IAccessor **))v9->QueryInterface)(
                       a2,
                       &GUID_0c733a8c_2a1c_11ce_ade5_00aa0044773d,
                       &v21);
    if ( ColumnAccessor >= 0 )
    {
      ColumnAccessor = _GetColumnAccessor(a2, v21, v10, v11, (char *)&v19);
      if ( ColumnAccessor >= 0 )
      {
        v12 = a5;
        v13 = 0LL;
        do
        {
          if ( v13 >= v20 )
            break;
          v14 = (char *)operator new[]((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
          if ( v14 )
          {
            *(_QWORD *)v14 = 2LL;
            v15 = (VARIANT *)(v14 + 8);
            `vector constructor iterator'(
              v14 + 8,
              24LL,
              2LL,
              (void (__fastcall *)(char *))ATL::CComVariant::CComVariant);
          }
          else
          {
            v15 = 0LL;
          }
          if ( v15 )
          {
            ColumnAccessor = ((__int64 (__fastcall *)(struct IRowset *, _QWORD, __int64, VARIANT *))a2->lpVtbl->GetData)(
                               a2,
                               *((_QWORD *)lpMem + v13),
                               v19,
                               v15);
            if ( ColumnAccessor >= 0 && v15->vt )
            {
              v22 = 0LL;
              ColumnAccessor = _CreateTypeAheadResultFromRowValues(v15, v16, &v22);
              if ( ColumnAccessor >= 0 )
                ColumnAccessor = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v12->lpVtbl->AddObject)(
                                   v12,
                                   v22);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v22);
            }
            `vector destructor iterator'(
              (char *)v15,
              24LL,
              (__int64)v15[-1].pRecInfo,
              (void (__fastcall *)(char *))ATL::CComVariant::~CComVariant);
            operator delete(&v15[-1].decVal + 1);
          }
          else
          {
            ColumnAccessor = -2147024882;
          }
          ++v13;
        }
        while ( ColumnAccessor >= 0 );
        ((void (__fastcall *)(struct IAccessor *, __int64, _QWORD))v21->lpVtbl->ReleaseAccessor)(v21, v19, 0LL);
      }
    }
    ((void (__fastcall *)(struct IRowset *, unsigned __int64, void *, _QWORD, _QWORD, _QWORD))a2->lpVtbl->ReleaseRows)(
      a2,
      v20,
      lpMem,
      0LL,
      0LL,
      0LL);
    if ( v21 )
      ((void (__fastcall *)(struct IAccessor *))v21->lpVtbl->Release)(v21);
  }
  v17 = lpMem;
  lpMem = 0LL;
  CZeroInitNew::operator delete(v17);
  return (unsigned int)ColumnAccessor;
}
