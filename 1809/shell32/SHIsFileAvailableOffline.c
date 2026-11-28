/*
 * XREFs of SHIsFileAvailableOffline @ 0x1801F5920
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1801E8770 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1801E8B88 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z @ 0x1801EC1F0 (-PathConvertToUNC@@YAJPEBGPEAPEAG@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1801EC924 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1801ED6C4 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 */

HRESULT __stdcall SHIsFileAvailableOffline(PCWSTR pwszPath, DWORD *pdwStatus)
{
  HRESULT v2; // ebx
  signed int Instance; // edi
  void (__fastcall ***v5)(_QWORD, __int64); // rax
  void (__fastcall ***v6)(_QWORD, __int64); // rsi
  void *v7; // r12
  DWORD v8; // ecx
  int v9; // ecx
  LPVOID pv[2]; // [rsp+20h] [rbp-39h] BYREF
  void **v12; // [rsp+30h] [rbp-29h] BYREF
  __int64 v13; // [rsp+38h] [rbp-21h]
  void *v14; // [rsp+40h] [rbp-19h]
  __int64 v15; // [rsp+48h] [rbp-11h]
  __m128i si128; // [rsp+50h] [rbp-9h]
  __int64 v17; // [rsp+60h] [rbp+7h]
  __int64 v18; // [rsp+6Ch] [rbp+13h]
  int v19; // [rsp+74h] [rbp+1Bh]

  v2 = 0;
  if ( pdwStatus )
    *pdwStatus = 0;
  Instance = PathConvertToUNC(pwszPath, (char **)pv);
  if ( Instance < 0 )
    goto LABEL_31;
  v5 = (void (__fastcall ***)(_QWORD, __int64))operator new(
                                                 (DirectUI *)0x20,
                                                 (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 7) = -1;
    *v5 = (void (__fastcall **)(_QWORD, __int64))&CCscComTaskContext::`vftable';
    v5[1] = 0LL;
    v5[2] = 0LL;
    *((_DWORD *)v5 + 6) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = pv[0];
  Instance = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v6, (__int64 *)pv);
    if ( Instance >= 0 )
    {
      v12 = &CQueryCscPropertyInfoTask::`vftable';
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v13 = 0LL;
      v14 = v7;
      v15 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 1;
      Instance = CComTaskThread<CCscComTaskContext>::DoTask((__int64)pv[0], (__int64)&v12);
      if ( Instance >= 0 )
      {
        Instance = v13;
        v8 = 0;
        if ( (int)v13 >= 0 )
        {
          if ( (_DWORD)v15 )
            v8 = 4;
          if ( si128.m128i_i32[1] == 1 )
          {
            v8 |= 1u;
          }
          else if ( si128.m128i_i32[1] == 2 )
          {
            v8 |= 3u;
          }
          if ( pdwStatus )
            *pdwStatus = v8;
        }
      }
      CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)pv[0]);
      CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)pv[0]);
    }
    (**v6)(v6, 1LL);
  }
  CoTaskMemFree(v7);
  if ( Instance < 0 )
  {
LABEL_31:
    if ( (unsigned int)(Instance + 2147023696) <= 0x16 )
    {
      v9 = 4194571;
      if ( _bittest(&v9, Instance + 2147023696) )
        return -2147024809;
    }
    if ( Instance == -2147024662 )
      return -2147024809;
    if ( Instance == -2147024846 )
      return -2147024809;
    v2 = -2147467259;
    if ( Instance == -2147022646 )
      return -2147024809;
  }
  return v2;
}
