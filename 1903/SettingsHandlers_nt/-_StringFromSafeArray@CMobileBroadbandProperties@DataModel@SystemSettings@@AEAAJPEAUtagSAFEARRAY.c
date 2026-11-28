/*
 * XREFs of ?_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@PEAPEAG@Z @ 0x1801090F4
 * Callers:
 *     ?_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscriberInformation@@AEAUMBN_INTERFACE_CAPS@@@Z @ 0x180107990 (-_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscrib.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D85C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800AD674 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_StringFromSafeArray(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        struct tagSAFEARRAY *a2,
        unsigned __int16 **a3)
{
  int LBound; // ebx
  LONG v6; // ebp
  LONG v7; // r14d
  BSTR *pvData; // rdi
  unsigned int v9; // r15d
  __int64 v10; // r12
  UINT v11; // eax
  __int64 v12; // r12
  size_t v13; // rax
  unsigned __int16 *v14; // rdi
  int v15; // r14d
  size_t **v16; // r15
  LONG v17; // esi
  LONG plUbound; // [rsp+70h] [rbp+18h] BYREF
  LONG plLbound; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  LBound = SafeArrayGetLBound(a2, 1u, &plLbound);
  if ( LBound >= 0 )
  {
    LBound = SafeArrayGetUBound(a2, 1u, &plUbound);
    if ( LBound >= 0 )
    {
      v6 = plUbound - plLbound;
      v7 = plUbound - plLbound + 1;
      if ( v7 > 0 )
      {
        pvData = (BSTR *)a2->pvData;
        v9 = 1;
        v10 = (unsigned int)v7;
        do
        {
          v11 = SysStringLen(*pvData++);
          v9 += *((_DWORD *)this + 221) + v11;
          --v10;
        }
        while ( v10 );
        v12 = v9;
        v13 = 2LL * v9;
        if ( !is_mul_ok(v9, 2uLL) )
          v13 = -1LL;
        v14 = (unsigned __int16 *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
        v15 = v6 + 1;
        if ( !v14 )
          return (unsigned int)-2147024882;
        *v14 = 0;
        v16 = (size_t **)a2->pvData;
        v17 = 0;
        if ( v15 > 0 )
        {
          while ( LBound >= 0 )
          {
            LBound = StringCchCatW(v14, v12, *v16);
            if ( LBound >= 0 && v17 < v6 )
              LBound = StringCchCatW(v14, v12, (size_t *)((char *)this + 874));
            ++v17;
            ++v16;
            if ( v17 >= v15 )
              goto LABEL_15;
          }
          goto LABEL_17;
        }
LABEL_15:
        if ( LBound < 0 )
        {
LABEL_17:
          operator delete[](v14);
          return (unsigned int)LBound;
        }
        *a3 = v14;
      }
    }
  }
  return (unsigned int)LBound;
}
