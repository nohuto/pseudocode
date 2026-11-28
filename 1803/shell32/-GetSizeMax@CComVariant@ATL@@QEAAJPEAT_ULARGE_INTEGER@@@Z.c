/*
 * XREFs of ?GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180433F00
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804319CC (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComVariant::GetSizeMax(VARIANTARG *pvarSrc, union _ULARGE_INTEGER *a2)
{
  __int64 v3; // rsi
  unsigned int vt; // eax
  HRESULT v5; // r14d
  OLECHAR *bstrVal; // rcx
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, __int64 *); // r9
  __int64 v8; // rcx
  int v9; // esi
  VARIANTARG pvargDest; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  v3 = 4LL;
  a2->QuadPart = 2LL;
  vt = pvarSrc->vt;
  if ( vt <= 0x48 )
  {
    if ( vt == 72 )
    {
      a2->QuadPart = 18LL;
      return 0LL;
    }
    if ( vt > 0xD )
    {
      if ( vt < 0x10 )
        goto LABEL_12;
      if ( vt <= 0x11 )
      {
        a2->QuadPart = 3LL;
        return 0LL;
      }
      if ( vt == 18 )
        goto LABEL_33;
      if ( vt == 19 )
        goto LABEL_31;
      if ( vt <= 0x15 )
      {
        a2->QuadPart = 10LL;
        goto LABEL_12;
      }
      if ( vt <= 0x17 )
        goto LABEL_31;
    }
    else
    {
      if ( vt == 13 )
        goto LABEL_17;
      if ( vt == 2 )
      {
LABEL_33:
        a2->QuadPart = 4LL;
        return 0LL;
      }
      if ( vt > 2 )
      {
        if ( vt > 4 )
        {
          if ( vt <= 7 )
          {
            a2->QuadPart = 10LL;
            return 0LL;
          }
          if ( vt != 9 )
          {
            if ( vt != 10 )
            {
              if ( vt != 11 )
                goto LABEL_12;
              goto LABEL_33;
            }
            goto LABEL_31;
          }
LABEL_17:
          llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))pvarSrc->llVal;
          v8 = 0LL;
          v12 = 0LL;
          if ( llVal )
          {
            v9 = (**llVal)(llVal, &IID_IPersistStream, &v12);
            if ( v9 < 0 )
            {
LABEL_24:
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
              return (unsigned int)v9;
            }
            v8 = v12;
          }
          a2->QuadPart += 16LL;
          if ( v8 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v13);
            if ( v9 >= 0 )
              a2->QuadPart += v13;
          }
          else
          {
            v9 = 0;
          }
          goto LABEL_24;
        }
LABEL_31:
        a2->QuadPart = 6LL;
        return 0LL;
      }
    }
  }
LABEL_12:
  memset(&pvargDest, 0, sizeof(pvargDest));
  if ( pvarSrc->vt == 8 || pvarSrc->vt == 4095 )
  {
    bstrVal = pvarSrc->bstrVal;
    goto LABEL_38;
  }
  v5 = VariantChangeType(&pvargDest, pvarSrc, 1u, 8u);
  if ( v5 >= 0 )
  {
    bstrVal = pvargDest.bstrVal;
LABEL_38:
    if ( bstrVal )
      v3 = SysStringByteLen(bstrVal) + 6LL;
    a2->QuadPart += v3;
    v5 = 0;
  }
  if ( pvargDest.vt == 4095 )
    pvargDest.vt = 8;
  VariantClear(&pvargDest);
  SysFreeString(0LL);
  return (unsigned int)v5;
}
