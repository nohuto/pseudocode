/*
 * XREFs of VmProxyGetDeviceLocationString @ 0x1C00576A8
 * Callers:
 *     VmProxyIsProxyDevice @ 0x1C003776C (VmProxyIsProxyDevice.c)
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 *     VmProxyGetDeviceState @ 0x1C0057950 (VmProxyGetDeviceState.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006010 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     memmove @ 0x1C000C500 (memmove.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     PciLocationInterface_GetLocationStrings @ 0x1C00456E0 (PciLocationInterface_GetLocationStrings.c)
 */

__int64 __fastcall VmProxyGetDeviceLocationString(__int64 a1, _QWORD *a2)
{
  PVOID v4; // rdi
  unsigned int v5; // r13d
  char *v6; // r15
  __int64 v7; // rbx
  __int64 v8; // rax
  _DWORD *v9; // rcx
  int LocationStrings; // esi
  __int64 v11; // rax
  unsigned int v12; // eax
  __int64 v13; // r13
  SIZE_T v14; // rbx
  char *PoolWithTag; // rax
  char *i; // rbx
  __int64 v17; // rax
  _DWORD *v18; // rcx
  __int64 v19; // rax
  size_t v20; // r8
  char *v21; // rbx
  unsigned __int16 v22; // bx
  int Default; // eax
  int v24; // edx
  PVOID P[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v27[372]; // [rsp+40h] [rbp-C0h] BYREF

  P[0] = 0LL;
  v4 = 0LL;
  v5 = 0;
  v6 = 0LL;
  memset(v27, 0, sizeof(v27));
  if ( a1 && a2 )
  {
    *a2 = 0LL;
    v7 = a1;
    do
    {
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0x42696350u);
        P[0] = 0LL;
      }
      if ( *(_DWORD *)v7 == 1114202960 && (v8 = *(_QWORD *)(v7 + 96)) != 0 )
      {
        v9 = v27;
        v27[7] = *(_DWORD *)(v8 + 8);
        v27[0] = 1147757392;
      }
      else
      {
        v9 = (_DWORD *)v7;
      }
      LocationStrings = PciLocationInterface_GetLocationStrings((__int64)v9, (wchar_t **)P);
      if ( LocationStrings < 0 )
      {
        v22 = 10;
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        goto LABEL_37;
      }
      if ( *(_DWORD *)v7 == 1147757392 )
        v7 = *(_QWORD *)(v7 + 80);
      else
        v7 = *(_QWORD *)(v7 + 56);
      v4 = P[0];
      v11 = -1LL;
      do
        ++v11;
      while ( *((_WORD *)P[0] + v11) );
      v12 = v5 + v11;
      v5 = v12 + 1;
    }
    while ( v7 );
    v13 = v12;
    v14 = 2LL * (v12 + 1);
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v14, 0x42696350u);
    v6 = PoolWithTag;
    if ( !PoolWithTag )
    {
      LocationStrings = -1073741670;
      goto LABEL_39;
    }
    memset(PoolWithTag, 0, v14);
    for ( i = &v6[2 * v13]; ; *(_WORD *)i = 35 )
    {
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0x42696350u);
        P[0] = 0LL;
      }
      if ( *(_DWORD *)a1 == 1114202960 && (v17 = *(_QWORD *)(a1 + 96)) != 0 )
      {
        v18 = v27;
        v27[7] = *(_DWORD *)(v17 + 8);
        v27[0] = 1147757392;
      }
      else
      {
        v18 = (_DWORD *)a1;
      }
      LocationStrings = PciLocationInterface_GetLocationStrings((__int64)v18, (wchar_t **)P);
      if ( LocationStrings < 0 )
        break;
      if ( *(_DWORD *)a1 == 1147757392 )
        a1 = *(_QWORD *)(a1 + 80);
      else
        a1 = *(_QWORD *)(a1 + 56);
      v4 = P[0];
      v19 = -1LL;
      do
        ++v19;
      while ( *((_WORD *)P[0] + v19) );
      v20 = 2LL * (unsigned int)v19;
      v21 = &i[-v20];
      memmove(v21, P[0], v20);
      if ( !a1 )
      {
        *a2 = v6;
        v6 = 0LL;
        goto LABEL_39;
      }
      i = v21 - 2;
    }
    v22 = 11;
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
LABEL_37:
    LOBYTE(v24) = 2;
    WPP_RECORDER_SF_d(Default, v24, 1, v22, (__int64)&WPP_71072f9dfc9530d1678bf06678e8adf3_Traceguids, LocationStrings);
    v4 = P[0];
  }
  else
  {
    LocationStrings = -1073741811;
  }
LABEL_39:
  if ( v4 )
    ExFreePoolWithTag(v4, 0x42696350u);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x42696350u);
  return (unsigned int)LocationStrings;
}
