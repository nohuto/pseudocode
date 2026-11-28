/*
 * XREFs of ?s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z @ 0x1802202CC
 * Callers:
 *     ?GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z @ 0x18021E404 (-GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x18021E44C (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailLookupTable::s_GetTargetImageList(
        unsigned int a1,
        unsigned int a2,
        struct IGangImageList *a3,
        int a4,
        bool a5,
        unsigned int *a6)
{
  int v6; // edi
  int v10; // ebx
  unsigned int *v11; // r14
  __int64 v12; // rdx
  bool v13; // si
  __int64 v14; // rax
  int v16; // [rsp+30h] [rbp-68h] BYREF
  __int64 v17; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v18[8]; // [rsp+40h] [rbp-58h] BYREF
  _DWORD v19[4]; // [rsp+48h] [rbp-50h] BYREF

  v6 = 0;
  v10 = 0;
  *a6 = 0;
  if ( a2 > 2 )
  {
    v10 = (*(__int64 (__fastcall **)(struct IGangImageList *, _QWORD, _QWORD, __int64, _DWORD *))(*(_QWORD *)a3 + 40LL))(
            a3,
            a1,
            0LL,
            3LL,
            v19);
    if ( v10 >= 0 )
    {
      v11 = v19;
      while ( v6 < 3 )
      {
        v12 = *v11;
        v13 = 1;
        if ( (_DWORD)v12 )
        {
          if ( (_DWORD)v12 != a2 - 1 )
            goto LABEL_13;
          v14 = *(_QWORD *)a3;
          v17 = 0LL;
          v10 = (*(__int64 (__fastcall **)(struct IGangImageList *, __int64, GUID *, __int64 *))(v14 + 32))(
                  a3,
                  v12,
                  &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                  &v17);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v17 + 128LL))(v17, &v16, v18);
            if ( v10 >= 0 )
              v13 = v16 > a4;
          }
          ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v17);
          if ( v13 )
          {
LABEL_13:
            *a6 = v19[v6];
            return (unsigned int)v10;
          }
        }
        ++v6;
        ++v11;
        if ( v10 < 0 )
          return (unsigned int)v10;
      }
    }
  }
  return (unsigned int)v10;
}
