/*
 * XREFs of ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x1803843E8
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180382AC0 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x180501C5C (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1801E8770 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1801E8B88 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1801EC924 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 */

__int64 __fastcall CCscPropHelper::Query(
        CCscPropHelper *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int Instance; // ebx
  int v9; // edi
  unsigned int v10; // esi
  int v11; // eax
  volatile signed __int32 *v13; // [rsp+20h] [rbp-49h] BYREF
  void **v14; // [rsp+30h] [rbp-39h] BYREF
  int v15; // [rsp+38h] [rbp-31h]
  int v16; // [rsp+3Ch] [rbp-2Dh]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-29h]
  __int64 v18; // [rsp+48h] [rbp-21h]
  _BYTE v19[20]; // [rsp+50h] [rbp-19h]
  int v20; // [rsp+64h] [rbp-5h]
  __int64 v21; // [rsp+6Ch] [rbp+3h]
  int v22; // [rsp+74h] [rbp+Bh]

  Instance = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)this, (__int64 *)&v13);
    if ( Instance >= 0 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 4, (signed __int64)v13, 0LL) )
        CComTaskThread<CCscUiComTaskContext>::Release(v13);
    }
  }
  if ( Instance >= 0 )
  {
    v14 = &CQueryCscPropertyInfoTask::`vftable';
    *(__m128i *)v19 = _mm_load_si128((const __m128i *)&_xmm);
    v9 = 1;
    v22 = 1;
    v10 = 0;
    v17 = a2;
    v15 = 0;
    v16 = 0;
    v18 = 0LL;
    v20 = 0;
    v21 = 0LL;
    *(_QWORD *)&v19[12] = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v19, 12)) & (unsigned int)-(a3 != 0LL);
    v11 = CComTaskThread<CCscComTaskContext>::DoTask(*((_QWORD *)this + 4), (__int64)&v14);
    Instance = v11;
    if ( v11 < 0 )
    {
      if ( (unsigned int)(v11 + 2147024894) <= 1 )
      {
        Instance = -2147024846;
        if ( !v22 )
          return (unsigned int)Instance;
        v9 = 0;
        Instance = 0;
      }
      else if ( v11 == -2147020546 )
      {
        Instance = 0;
LABEL_39:
        if ( a3 )
          *a3 = v9;
        if ( a4 )
          *a4 = v10;
        return (unsigned int)Instance;
      }
    }
    else
    {
      if ( a3 )
      {
        Instance = v15;
        if ( v15 >= 0 )
        {
          if ( (unsigned int)(*(_DWORD *)&v19[4] - 2) <= 2 )
          {
            v9 = 0;
          }
          else if ( *(_DWORD *)&v19[4] == 1 )
          {
            switch ( *(_DWORD *)&v19[8] )
            {
              case 2:
                if ( !(_DWORD)v21 || (v9 = 3, !HIDWORD(v21)) )
                  v9 = 2;
                break;
              case 3:
                v9 = ((_DWORD)v21 != 0) + 2;
                break;
              case 4:
                v9 = 4;
                break;
              case 5:
                v9 = 5;
                break;
              case 6:
                v9 = 6;
                break;
            }
          }
        }
      }
      if ( !a4 )
        goto LABEL_38;
      Instance = v15;
      if ( v15 < 0 )
        return (unsigned int)Instance;
      if ( *(_DWORD *)v19 || *(_DWORD *)&v19[16] )
        goto LABEL_38;
      if ( v20 )
        goto LABEL_32;
      if ( (_DWORD)v18 )
        goto LABEL_38;
      if ( !HIDWORD(v18) )
LABEL_32:
        v10 = 1;
      else
        v10 = 2;
    }
LABEL_38:
    if ( Instance < 0 )
      return (unsigned int)Instance;
    goto LABEL_39;
  }
  return (unsigned int)Instance;
}
