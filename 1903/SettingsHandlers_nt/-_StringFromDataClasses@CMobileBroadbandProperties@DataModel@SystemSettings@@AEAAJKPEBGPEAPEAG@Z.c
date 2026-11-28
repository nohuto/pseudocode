/*
 * XREFs of ?_StringFromDataClasses@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJKPEBGPEAPEAG@Z @ 0x180108ED8
 * Callers:
 *     ?_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CAPS@@@Z @ 0x180107414 (-_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CA.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D85C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800AD674 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_StringFromDataClasses(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        int a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  unsigned int v4; // esi
  size_t **v5; // r14
  int v9; // edi
  unsigned __int64 v10; // rbp
  unsigned int v11; // r10d
  wchar_t **v12; // r8
  __int64 v13; // rcx
  size_t v14; // rax
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rbx

  v4 = 0;
  qword_180363488 = (__int64)a3;
  v5 = (size_t **)&off_1803633B8;
  *a4 = 0LL;
  v9 = 0;
  v10 = 1LL;
  v11 = 0;
  v12 = &off_1803633B8;
  do
  {
    if ( (a2 & *(_DWORD *)(v12 - 1)) != 0 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( (*v12)[v13] );
      v10 += v13 + *((int *)this + 221);
    }
    ++v11;
    v12 += 2;
  }
  while ( v11 < 0xE );
  if ( v10 > 1 )
  {
    v14 = 2 * v10;
    if ( !is_mul_ok(v10, 2uLL) )
      v14 = -1LL;
    v15 = (unsigned __int16 *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    if ( v15 )
    {
      *v15 = 0;
      while ( v9 >= 0 )
      {
        if ( (a2 & *(_DWORD *)(v5 - 1)) != 0 )
        {
          if ( *v16 )
            v9 = StringCchCatW(v16, v10, (size_t *)((char *)this + 874));
          if ( v9 >= 0 )
            v9 = StringCchCatW(v16, v10, *v5);
        }
        ++v4;
        v5 += 2;
        if ( v4 >= 0xE )
        {
          if ( v9 >= 0 )
          {
            *a4 = v16;
            return (unsigned int)v9;
          }
          break;
        }
      }
      operator delete[](v16);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v9;
}
