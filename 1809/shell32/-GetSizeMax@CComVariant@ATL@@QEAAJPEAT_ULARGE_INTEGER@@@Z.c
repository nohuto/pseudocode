/*
 * XREFs of ?GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804A6B18
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804A4348 (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComVariant::GetSizeMax(VARIANTARG *pvarSrc, union _ULARGE_INTEGER *a2)
{
  __int64 v3; // rsi
  HRESULT v4; // r14d
  OLECHAR *bstrVal; // rcx
  ULONGLONG v6; // rax
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, __int64 *); // r9
  __int64 v8; // rcx
  int v9; // esi
  VARIANTARG pvargDest; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  a2->QuadPart = 2LL;
  v3 = 4LL;
  if ( pvarSrc->vt <= 0x48u )
  {
    if ( pvarSrc->vt == 72 )
    {
      v6 = 18LL;
      goto LABEL_37;
    }
    if ( pvarSrc->vt > 0xDu )
    {
      if ( pvarSrc->vt < 0x10u )
        goto LABEL_12;
      if ( pvarSrc->vt <= 0x11u )
      {
        a2->QuadPart = 3LL;
        return 0LL;
      }
      if ( pvarSrc->vt == 18 )
        goto LABEL_34;
      if ( pvarSrc->vt == 19 )
        goto LABEL_32;
      if ( pvarSrc->vt > 0x13u )
      {
        if ( pvarSrc->vt <= 0x15u )
        {
          a2->QuadPart = 10LL;
          goto LABEL_12;
        }
        if ( pvarSrc->vt <= 0x17u )
          goto LABEL_32;
      }
    }
    else
    {
      if ( pvarSrc->vt == 13 )
        goto LABEL_17;
      if ( pvarSrc->vt == 2 )
      {
LABEL_34:
        a2->QuadPart = 4LL;
        return 0LL;
      }
      if ( pvarSrc->vt > 2u )
      {
        if ( pvarSrc->vt <= 4u )
          goto LABEL_32;
        if ( pvarSrc->vt > 7u )
        {
          if ( pvarSrc->vt != 9 )
          {
            if ( pvarSrc->vt != 10 )
            {
              if ( pvarSrc->vt != 11 )
                goto LABEL_12;
              goto LABEL_34;
            }
LABEL_32:
            a2->QuadPart = 6LL;
            return 0LL;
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
        v6 = 10LL;
LABEL_37:
        a2->QuadPart = v6;
        return 0LL;
      }
    }
  }
LABEL_12:
  memset(&pvargDest, 0, sizeof(pvargDest));
  if ( pvarSrc->vt == 8 || pvarSrc->vt == 4095 )
  {
    bstrVal = pvarSrc->bstrVal;
    goto LABEL_40;
  }
  v4 = VariantChangeType(&pvargDest, pvarSrc, 1u, 8u);
  if ( v4 >= 0 )
  {
    bstrVal = pvargDest.bstrVal;
LABEL_40:
    if ( bstrVal )
      v3 = SysStringByteLen(bstrVal) + 6LL;
    a2->QuadPart += v3;
    v4 = 0;
  }
  if ( pvargDest.vt == 4095 )
    pvargDest.vt = 8;
  VariantClear(&pvargDest);
  SysFreeString(0LL);
  return (unsigned int)v4;
}
