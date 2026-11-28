/*
 * XREFs of ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801F0D00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1801D2930 (WPP_SF_D.c)
 *     WPP_SF__guid_ @ 0x1801F0220 (WPP_SF__guid_.c)
 *     ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801F38A4 (-_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROPERTIES@@PEAUWCM_INTERF.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWcmListener::GetInterfaceList(
        CWcmListener *this,
        unsigned __int64 *a2,
        struct WCM_INTERFACE_PROPERTIES **a3)
{
  int WcmInterfaceProperty; // r14d
  struct WCM_INTERFACE_PROPERTIES *v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // r12
  unsigned __int64 v7; // rsi
  __int64 *v8; // r8
  __int64 *v9; // rax
  unsigned __int64 v10; // rcx
  __int64 **v11; // rcx
  __int64 *j; // rdx
  __int64 *i; // rcx
  unsigned __int64 v14; // rbp
  const struct _GUID **v15; // rax
  const struct _GUID *v16; // rbx
  struct WCM_INTERFACE_PROPERTIES *v17; // r15
  CWcmListener *v18; // rcx
  const struct _GUID **v19; // rcx
  const struct _GUID *m; // rcx
  __int64 k; // rax
  struct WCM_INTERFACE_PROPERTIES *v22; // rax

  *a2 = 0LL;
  *a3 = 0LL;
  WcmInterfaceProperty = 0;
  v5 = 0LL;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v7 = 0LL;
  v8 = (__int64 *)*((_QWORD *)this + 23);
  v9 = (__int64 *)*v8;
  while ( v9 != v8 )
  {
    v10 = v7++;
    if ( !*((_BYTE *)v9 + 111) )
      v7 = v10;
    if ( !*((_BYTE *)v9 + 25) )
    {
      v11 = (__int64 **)v9[2];
      if ( *((_BYTE *)v11 + 25) )
      {
        for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v9 = i;
        v9 = i;
      }
      else
      {
        v9 = (__int64 *)v9[2];
        for ( j = *v11; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v9 = j;
      }
    }
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x10u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v7);
  if ( !v7 )
  {
LABEL_41:
    *a2 = v7;
    v22 = v5;
    v5 = 0LL;
    *a3 = v22;
    goto LABEL_42;
  }
  v5 = (struct WCM_INTERFACE_PROPERTIES *)CoTaskMemAlloc(584 * v7);
  if ( v5 )
  {
    v14 = 0LL;
    v15 = (const struct _GUID **)*((_QWORD *)this + 23);
    v16 = *v15;
    if ( *v15 != (const struct _GUID *)v15 )
    {
      v17 = v5;
      while ( 1 )
      {
        if ( v16[6].Data4[7] )
        {
          v18 = (CWcmListener *)WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
            WPP_SF__guid_(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x11u,
              &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
              (__int64)&v16[2]);
          WcmInterfaceProperty = CWcmListener::_GetWcmInterfaceProperty(
                                   v18,
                                   v16 + 2,
                                   (struct INTERFACE_PROPERTIES *)&v16[3],
                                   v17);
          if ( WcmInterfaceProperty < 0 )
            goto LABEL_42;
          ++v14;
          v17 = (struct WCM_INTERFACE_PROPERTIES *)((char *)v17 + 584);
        }
        if ( v14 < v7 )
        {
          if ( !v16[1].Data4[1] )
          {
            v19 = *(const struct _GUID ***)&v16[1].Data1;
            if ( *((_BYTE *)v19 + 25) )
            {
              for ( k = *(_QWORD *)v16->Data4;
                    !*(_BYTE *)(k + 25) && v16 == *(const struct _GUID **)(k + 16);
                    k = *(_QWORD *)(k + 8) )
              {
                v16 = (const struct _GUID *)k;
              }
              v16 = (const struct _GUID *)k;
            }
            else
            {
              v16 = *(const struct _GUID **)&v16[1].Data1;
              for ( m = *v19; !m[1].Data4[1]; m = *(const struct _GUID **)&m->Data1 )
                v16 = m;
            }
          }
          if ( v16 != *((const struct _GUID **)this + 23) )
            continue;
        }
        goto LABEL_41;
      }
    }
    goto LABEL_41;
  }
  WcmInterfaceProperty = -2147024882;
LABEL_42:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x12u,
      &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
      WcmInterfaceProperty);
  if ( v6 )
    LeaveCriticalSection(v6);
  if ( v5 )
    CoTaskMemFree(v5);
  return (unsigned int)WcmInterfaceProperty;
}
