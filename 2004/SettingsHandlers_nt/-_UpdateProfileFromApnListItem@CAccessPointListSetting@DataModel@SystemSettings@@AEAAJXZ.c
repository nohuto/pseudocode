/*
 * XREFs of ?_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A3648
 * Callers:
 *     ?SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800A29D0 (-SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_UpdateProfileFromApnListItem(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  int v1; // edi
  int v3; // r8d
  unsigned __int64 v4; // rcx
  _WORD *v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  _WORD *v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  _WORD *v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  int v14; // edx
  int v15; // edx
  int v16; // edx

  v1 = 0;
  *((_BYTE *)this + 252) = 0;
  v3 = 0;
  v4 = *((_QWORD *)this + 32);
  if ( v4 >= *((_QWORD *)this + 108) )
LABEL_32:
    ATL::AtlThrowImpl(-2147024809);
  _mm_lfence();
  v5 = **(_WORD ***)(*((_QWORD *)this + 107) + 8 * v4);
  if ( v5 && *v5 )
  {
    v6 = *((_QWORD *)this + 32);
    if ( v6 >= *((_QWORD *)this + 108) )
      goto LABEL_32;
    _mm_lfence();
    v3 = StringCchCopyW((char *)this + 4104, 101LL, **(char ***)(*((_QWORD *)this + 107) + 8 * v6));
    if ( v3 < 0 )
      goto LABEL_23;
    *((_DWORD *)this + 1024) |= 1u;
  }
  else
  {
    *((_DWORD *)this + 1024) &= ~1u;
  }
  if ( v3 < 0 )
    goto LABEL_23;
  v7 = *((_QWORD *)this + 32);
  if ( v7 >= *((_QWORD *)this + 108) )
    goto LABEL_32;
  _mm_lfence();
  v8 = *(_WORD **)(*(_QWORD *)(*((_QWORD *)this + 107) + 8 * v7) + 24LL);
  if ( v8 && *v8 )
  {
    v9 = *((_QWORD *)this + 32);
    if ( v9 >= *((_QWORD *)this + 108) )
      goto LABEL_32;
    _mm_lfence();
    v3 = StringCchCopyW((char *)this + 4306, 256LL, *(char **)(*(_QWORD *)(*((_QWORD *)this + 107) + 8 * v9) + 24LL));
    if ( v3 < 0 )
      goto LABEL_23;
    *((_DWORD *)this + 1024) |= 2u;
  }
  else
  {
    *((_DWORD *)this + 1024) &= ~2u;
  }
  v10 = *((_QWORD *)this + 32);
  if ( v10 >= *((_QWORD *)this + 108) )
    goto LABEL_32;
  _mm_lfence();
  v11 = *(_WORD **)(*(_QWORD *)(*((_QWORD *)this + 107) + 8 * v10) + 48LL);
  if ( v11 && *v11 )
  {
    v12 = *((_QWORD *)this + 32);
    if ( v12 >= *((_QWORD *)this + 108) )
      goto LABEL_32;
    _mm_lfence();
    v3 = StringCchCopyW((char *)this + 4824, 256LL, *(char **)(*(_QWORD *)(*((_QWORD *)this + 107) + 8 * v12) + 48LL));
    if ( v3 >= 0 )
    {
      *((_DWORD *)this + 1024) |= 4u;
      *((_BYTE *)this + 252) = 1;
    }
  }
  else
  {
    *((_DWORD *)this + 1024) &= ~4u;
  }
LABEL_23:
  v13 = *((_QWORD *)this + 32);
  if ( v13 >= *((_QWORD *)this + 108) )
    goto LABEL_32;
  _mm_lfence();
  v14 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 107) + 8 * v13) + 96LL);
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        if ( v16 == 1 )
          v1 = 3;
      }
      else
      {
        v1 = 2;
      }
    }
    else
    {
      v1 = 1;
    }
  }
  *((_DWORD *)this + 1335) = v1;
  return (unsigned int)v3;
}
