/*
 * XREFs of VmProxyGetDeviceLocationString @ 0x1C0062FA4
 * Callers:
 *     VmProxyIsProxyDevice @ 0x1C003C6AC (VmProxyIsProxyDevice.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 *     VmProxyGetDeviceState @ 0x1C00632A8 (VmProxyGetDeviceState.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005A00 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciLocationInterface_GetLocationStrings @ 0x1C004BA70 (PciLocationInterface_GetLocationStrings.c)
 */

__int64 __fastcall VmProxyGetDeviceLocationString(__int64 a1, _QWORD *a2)
{
  PVOID v4; // rbx
  unsigned int v5; // r13d
  char *v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rax
  _DWORD *v9; // rcx
  __int64 v10; // rdx
  int LocationStrings; // esi
  __int64 v12; // rax
  unsigned int v13; // eax
  __int64 v14; // r13
  SIZE_T v15; // rdi
  char *PoolWithTag; // rax
  char *i; // rdi
  __int64 v18; // rax
  _DWORD *v19; // rcx
  __int64 v20; // rax
  size_t v21; // r8
  char *v22; // rdi
  unsigned __int16 v23; // bx
  int Default; // eax
  int v25; // edx
  PVOID P[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v28[448]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 0LL;
  P[0] = 0LL;
  v5 = 0;
  v6 = 0LL;
  memset(v28, 0, 0x6F8uLL);
  if ( a1 && a2 )
  {
    *a2 = 0LL;
    v7 = a1;
    while ( 1 )
    {
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0x42696350u);
        P[0] = 0LL;
      }
      if ( *(_DWORD *)v7 == 1114202960 && (v8 = *(_QWORD *)(v7 + 144)) != 0 )
      {
        v9 = v28;
        v28[8] = *(_DWORD *)(v8 + 8);
        v28[0] = 1147757392;
      }
      else
      {
        v9 = (_DWORD *)v7;
      }
      LocationStrings = PciLocationInterface_GetLocationStrings((__int64)v9, (wchar_t **)P);
      if ( LocationStrings < 0 )
        break;
      if ( *(_DWORD *)v7 == 1147757392 )
        v7 = *(_QWORD *)(v7 + 128);
      else
        v7 = *(_QWORD *)(v7 + 104);
      v4 = P[0];
      v12 = -1LL;
      do
        ++v12;
      while ( *((_WORD *)P[0] + v12) );
      v13 = v5 + v12;
      v5 = v13 + 1;
      if ( !v7 )
      {
        v14 = v13;
        v15 = 2LL * (v13 + 1);
        PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v15, 0x42696350u);
        v6 = PoolWithTag;
        if ( !PoolWithTag )
        {
          LocationStrings = -1073741670;
          goto LABEL_44;
        }
        memset(PoolWithTag, 0, v15);
        for ( i = &v6[2 * v14]; ; *(_WORD *)i = 35 )
        {
          if ( v4 )
          {
            ExFreePoolWithTag(v4, 0x42696350u);
            P[0] = 0LL;
          }
          if ( *(_DWORD *)a1 == 1114202960 && (v18 = *(_QWORD *)(a1 + 144)) != 0 )
          {
            v19 = v28;
            v28[8] = *(_DWORD *)(v18 + 8);
            v28[0] = 1147757392;
          }
          else
          {
            v19 = (_DWORD *)a1;
          }
          LocationStrings = PciLocationInterface_GetLocationStrings((__int64)v19, (wchar_t **)P);
          if ( LocationStrings < 0 )
            break;
          if ( *(_DWORD *)a1 == 1147757392 )
            a1 = *(_QWORD *)(a1 + 128);
          else
            a1 = *(_QWORD *)(a1 + 104);
          v4 = P[0];
          v20 = -1LL;
          do
            ++v20;
          while ( *((_WORD *)P[0] + v20) );
          v21 = 2LL * (unsigned int)v20;
          v22 = &i[-v21];
          memmove(v22, P[0], v21);
          if ( !a1 )
          {
            *a2 = v6;
            v6 = 0LL;
            goto LABEL_44;
          }
          i = v22 - 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          v23 = 11;
LABEL_41:
          Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v10);
          LOBYTE(v25) = 2;
          WPP_RECORDER_SF_d(
            Default,
            v25,
            1,
            v23,
            (__int64)&WPP_71072f9dfc9530d1678bf06678e8adf3_Traceguids,
            LocationStrings);
          goto LABEL_42;
        }
        goto LABEL_42;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      v23 = 10;
      goto LABEL_41;
    }
LABEL_42:
    v4 = P[0];
  }
  else
  {
    LocationStrings = -1073741811;
  }
LABEL_44:
  if ( v4 )
    ExFreePoolWithTag(v4, 0x42696350u);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x42696350u);
  return (unsigned int)LocationStrings;
}
