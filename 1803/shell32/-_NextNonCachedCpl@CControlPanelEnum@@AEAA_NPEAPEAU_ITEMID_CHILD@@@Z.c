/*
 * XREFs of ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800C8108
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1800C83A0 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800C8658 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1800C8808 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1800C8A5C (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1800CAC40 (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18031C1F8 (-_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@.c)
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x1803AF484 (-CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z.c)
 *     ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1803AF674 (-CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 */

char __fastcall CControlPanelEnum::_NextNonCachedCpl(CControlPanelEnum *this, struct _ITEMID_CHILD **a2)
{
  char v4; // bp
  struct CPLMODULE *v5; // rdi
  PVOID ItemPtr; // r14
  int i; // edx
  int v8; // eax
  struct _DSA *v9; // rcx
  unsigned int v10; // edx
  _DWORD *v11; // rax
  int v12; // ecx
  struct CPLMODULE *v13; // r12
  const unsigned __int16 **v14; // rax
  struct CPLMODULE *CPLModule; // rsi
  int v16; // ecx
  struct _DPA *v17; // rcx
  unsigned int v18; // eax
  struct CPLMODULE *Ptr; // rax
  int v21; // eax
  int *v22; // rcx
  const unsigned __int16 **v23; // rax
  struct _DSA *v24; // rcx
  int v25; // r15d
  _DWORD *v26; // rcx
  struct CPLMODULE *v27; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 1;
  v5 = 0LL;
  ItemPtr = 0LL;
  v27 = 0LL;
  if ( *((_BYTE *)this + 40) )
  {
    while ( 1 )
    {
      v17 = (struct _DPA *)*((_QWORD *)this + 21);
      if ( v17 )
        v18 = *(_DWORD *)v17;
      else
        v18 = 0;
      if ( *((_DWORD *)this + 6) >= v18 )
        return 0;
      Ptr = (struct CPLMODULE *)g_pfn_DPA_GetPtr(v17, *((unsigned int *)this + 6));
      v5 = Ptr;
      if ( !Ptr )
        goto LABEL_26;
      CPL_AddModuleReference(Ptr);
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v5 + 70), *((_DWORD *)this + 8));
      v21 = *((_DWORD *)this + 8) + 1;
      *((_DWORD *)this + 8) = v21;
      v22 = (int *)*((_QWORD *)v5 + 70);
      if ( !v22 )
        goto LABEL_26;
      if ( v21 >= *v22 )
        break;
LABEL_27:
      if ( CControlPanelEnum::_CanEnumerateApplet(this, v5, (const struct CPLITEM *)ItemPtr, a2) )
        goto LABEL_35;
    }
    *((_DWORD *)this + 8) = 0;
LABEL_26:
    ++*((_DWORD *)this + 6);
    goto LABEL_27;
  }
  do
  {
    if ( v5 )
    {
      CPL_ReleaseModuleReference(v5);
      v5 = 0LL;
      v27 = 0LL;
    }
    for ( i = 0; ; *((_DWORD *)this + 6) = i + 1 )
    {
      v8 = *((_DWORD *)this + 7);
      if ( *((_DWORD *)this + 8) < v8 && v8 >= 0 )
        break;
      v9 = (struct _DSA *)*((_QWORD *)this + 11);
      v10 = *((_DWORD *)this + 6);
      if ( v10 >= *(_DWORD *)v9 )
      {
        CPLD_FlushRegModules((CControlPanelEnum *)((char *)this + 80));
        return 0;
      }
      v11 = g_pfn_DSA_GetItemPtr(v9, v10);
      if ( v11 )
      {
        v12 = v11[4];
        if ( (v12 & 2) == 0 || (v12 & 8) != 0 )
        {
          v13 = 0LL;
          v11[4] = v12 | 4;
          v14 = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 11), *((_DWORD *)this + 6));
          if ( !v14 || (CPLModule = CPL_LoadCPLModule(*v14, 0)) == 0LL )
          {
LABEL_11:
            v16 = 0;
            goto LABEL_12;
          }
          v24 = (struct _DSA *)*((_QWORD *)this + 10);
          v25 = *(_DWORD *)v24 - 1;
          if ( v25 < 0 )
          {
LABEL_48:
            if ( DSA_InsertItem(v24, 0x7FFFFFFF, (char *)CPLModule + 8) < 0 )
              goto LABEL_49;
          }
          else
          {
            while ( 1 )
            {
              v26 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v25);
              if ( v26 )
              {
                if ( *(_QWORD *)v26 == *((_QWORD *)CPLModule + 1) && v26[2] == *((_DWORD *)CPLModule + 4) )
                  break;
              }
              if ( --v25 < 0 )
              {
                v24 = (struct _DSA *)*((_QWORD *)this + 10);
                goto LABEL_48;
              }
            }
LABEL_49:
            CPL_ReleaseModuleReference(CPLModule);
            CPLModule = 0LL;
          }
          if ( !CPLModule )
            goto LABEL_11;
          v13 = CPLModule;
          *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)CPLModule + 8);
          *((_QWORD *)this + 9) = *((_QWORD *)CPLModule + 3);
          v16 = **((_DWORD **)CPLModule + 70);
LABEL_12:
          *((_DWORD *)this + 7) = v16;
          if ( v13 )
          {
            if ( DPA_InsertPtr(*((HDPA *)this + 21), 0x7FFFFFFF, v13) != -1 )
              CPL_AddModuleReference(v13);
            CPL_ReleaseModuleReference(v13);
          }
          *((_DWORD *)this + 8) = 0;
        }
      }
      i = *((_DWORD *)this + 6);
    }
    v23 = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 11), i);
    if ( v23 )
    {
      CPLD_AddControlToReg(
        (CControlPanelEnum *)((char *)this + 80),
        (CControlPanelEnum *)((char *)this + 56),
        v23[1],
        *((_DWORD *)this + 8),
        &v27);
      v5 = v27;
    }
    if ( v5 )
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v5 + 70), *((_DWORD *)this + 8));
    ++*((_DWORD *)this + 8);
  }
  while ( !CControlPanelEnum::_CanEnumerateApplet(this, v5, (const struct CPLITEM *)ItemPtr, a2) );
LABEL_35:
  if ( v5 )
  {
    if ( ItemPtr && !*a2 )
      IDControlCreate(
        (const unsigned __int16 *)v5 + 16,
        -*((_DWORD *)ItemPtr + 12),
        *(const unsigned __int16 **)ItemPtr,
        *((const unsigned __int16 **)ItemPtr + 1),
        0,
        a2);
    CPL_ReleaseModuleReference(v5);
  }
  return v4;
}
