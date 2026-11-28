/*
 * XREFs of ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x18035B348
 * Callers:
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x18035B0C8 (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180096590 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801BC7F4 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x18035A660 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall CIconCache::LookupIcon(CIconCache *this, struct AppInfo *a2, wchar_t *a3, HICON *a4)
{
  unsigned int i; // ebx
  int IconFromImagePath; // esi
  HICON v10; // rdx
  HICON v11; // rbx
  HICON v12; // rax
  HICON v13; // r14
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  HICON v20; // rax
  __int64 v22; // [rsp+20h] [rbp-38h] BYREF
  __int64 v23; // [rsp+28h] [rbp-30h]
  __int64 v24; // [rsp+30h] [rbp-28h]

  *a4 = 0LL;
  if ( *(_QWORD *)this && a3 && *a3 )
  {
    for ( i = 0; i < *((_DWORD *)this + 3); ++i )
    {
      if ( !_wcsicmp(a3, *(const wchar_t **)(*(_QWORD *)this + 16LL * i)) )
        break;
    }
    if ( i == *((_DWORD *)this + 3) )
    {
      IconFromImagePath = CreateIconFromImagePath(a2, a3, a4);
      if ( IconFromImagePath >= 0 )
      {
        v10 = *a4;
        v11 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        v12 = DuplicateIcon(0LL, v10);
        v13 = v12;
        if ( v12 )
        {
          v11 = v12;
          v14 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v22,
                  (char *)a3,
                  0xFFFFFFFFFFFFFFFFuLL);
          if ( v14 >= 0 )
          {
            v15 = *((unsigned int *)this + 3);
            if ( (_DWORD)v15 == *((_DWORD *)this + 2) )
              v14 = -2147418113;
            if ( v14 >= 0 )
            {
              v16 = *(_QWORD *)this;
              v17 = v22;
              v11 = 0LL;
              v22 = 0LL;
              v24 = 0LL;
              *(_QWORD *)(v16 + 16 * v15) = v17;
              v18 = *((unsigned int *)this + 3);
              v19 = *(_QWORD *)this;
              v23 = 0LL;
              *(_QWORD *)(v19 + 16 * v18 + 8) = v13;
              ++*((_DWORD *)this + 3);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v22);
        if ( v11 )
          DestroyIcon(v11);
      }
    }
    else
    {
      v20 = DuplicateIcon(0LL, *(HICON *)(*(_QWORD *)this + 16LL * i + 8));
      IconFromImagePath = 0;
      *a4 = v20;
      if ( !v20 )
        return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147221497;
  }
  return (unsigned int)IconFromImagePath;
}
