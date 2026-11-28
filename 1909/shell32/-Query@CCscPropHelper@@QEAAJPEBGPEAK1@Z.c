/*
 * XREFs of ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x180503D54
 * Callers:
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x1805033F4 (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1801EB9E4 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1801EBDFC (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1801EFB08 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 */

__int64 __fastcall CCscPropHelper::Query(
        CCscPropHelper *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int Instance; // ebx
  int v8; // edi
  __int64 v9; // rcx
  int v10; // eax
  volatile signed __int32 *v12; // [rsp+20h] [rbp-39h] BYREF
  void **v13; // [rsp+30h] [rbp-29h] BYREF
  __int64 v14; // [rsp+38h] [rbp-21h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-19h]
  __int64 v16; // [rsp+48h] [rbp-11h]
  __m128i si128; // [rsp+50h] [rbp-9h]
  __int64 v18; // [rsp+60h] [rbp+7h]
  __int64 v19; // [rsp+6Ch] [rbp+13h]
  int v20; // [rsp+74h] [rbp+1Bh]

  Instance = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)this, (__int64 *)&v12);
    if ( Instance >= 0 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 4, (signed __int64)v12, 0LL) )
        CComTaskThread<CCscUiComTaskContext>::Release(v12);
    }
  }
  if ( Instance >= 0 )
  {
    v13 = &CQueryCscPropertyInfoTask::`vftable';
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v8 = 1;
    v14 = 0LL;
    v15 = a2;
    v16 = 0LL;
    si128.m128i_i32[3] = a3 != 0LL ? _mm_cvtsi128_si32(_mm_srli_si128(si128, 12)) : 0;
    v9 = *((_QWORD *)this + 4);
    v18 = 0LL;
    v19 = 0LL;
    v20 = 1;
    v10 = CComTaskThread<CCscComTaskContext>::DoTask(v9, (__int64)&v13);
    Instance = v10;
    if ( v10 < 0 )
    {
      if ( (unsigned int)(v10 + 2147024894) > 1 )
      {
        if ( v10 == -2147020546 )
        {
          Instance = 0;
LABEL_31:
          if ( a3 )
            *a3 = v8;
          return (unsigned int)Instance;
        }
LABEL_30:
        if ( Instance < 0 )
          return (unsigned int)Instance;
        goto LABEL_31;
      }
      Instance = -2147024846;
      if ( !v20 )
        return (unsigned int)Instance;
      Instance = 0;
    }
    else
    {
      if ( !a3 )
        goto LABEL_30;
      Instance = v14;
      if ( (int)v14 < 0 )
        return (unsigned int)Instance;
      if ( (unsigned int)(si128.m128i_i32[1] - 2) > 2 )
      {
        if ( si128.m128i_i32[1] == 1 )
        {
          switch ( si128.m128i_i32[2] )
          {
            case 2:
              if ( (_DWORD)v19 && HIDWORD(v19) )
                v8 = 3;
              else
                v8 = 2;
              break;
            case 3:
              v8 = ((_DWORD)v19 != 0) + 2;
              break;
            case 4:
              v8 = 4;
              break;
            case 5:
              v8 = 5;
              break;
            case 6:
              v8 = 6;
              break;
          }
        }
        goto LABEL_30;
      }
    }
    v8 = 0;
    goto LABEL_30;
  }
  return (unsigned int)Instance;
}
