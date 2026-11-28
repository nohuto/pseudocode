/*
 * XREFs of ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x1803FE8F8
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1803FEABC (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180099B84 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?Release@CShare@@QEAAKXZ @ 0x1803FE3F0 (-Release@CShare@@QEAAKXZ.c)
 */

LPCWSTR *__fastcall CMtPtRemote::_GetOrCreateShareFromID(PCWSTR pszSrch)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  int *v4; // rdx
  __int64 v5; // rcx
  int v6; // esi
  int v7; // edi
  __int64 v8; // rax
  LPCWSTR *Ptr; // rax
  LPCWSTR *v10; // rbx
  LPCWSTR *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  PWSTR v14; // rax
  PWSTR v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(pszSrch);
  CCritSecDelayInitBase::Enter(v2 + 7);
  v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 232);
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
    goto LABEL_12;
  while ( 1 )
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint(v5);
    Ptr = (LPCWSTR *)g_pfn_DPA_GetPtr(*(HDPA *)(v8 + 232), v7);
    v10 = Ptr;
    if ( Ptr )
      break;
LABEL_8:
    if ( ++v7 >= v6 )
      goto LABEL_11;
  }
  if ( lstrcmpiW(Ptr[20], pszSrch) )
  {
    v10 = 0LL;
    goto LABEL_8;
  }
  _InterlockedIncrement((volatile signed __int32 *)v10 + 46);
LABEL_11:
  if ( !v10 )
  {
LABEL_12:
    v11 = (LPCWSTR *)operator new((DirectUI *)0xC0, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v11;
    if ( v11 )
    {
      *(_DWORD *)v11 = 0;
      memset_0((char *)v11 + 4, 0, 0x42uLL);
      v10[9] = 0LL;
      *((_DWORD *)v10 + 20) = 0;
      memset_0((char *)v10 + 84, 0, 0x3CuLL);
      v10[18] = 0LL;
      *((_DWORD *)v10 + 38) = 0;
      v10[20] = 0LL;
      v10[21] = 0LL;
      v10[22] = 0LL;
      *((_DWORD *)v10 + 46) = 1;
      v13 = Global_WindowsStorage_Untyped_MountPoint(v12);
      ++*(_DWORD *)(v13 + 1468);
    }
    else
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      v14 = StrDupW(pszSrch);
      v10[20] = v14;
      if ( !v14 )
        goto LABEL_24;
      v15 = StrDupW(pszSrch);
      v10[21] = v15;
      if ( !v15 )
        goto LABEL_24;
      while ( 1 )
      {
        v16 = *v15;
        if ( !(_WORD)v16 )
          break;
        if ( (_WORD)v16 == 92 )
          *v15 = 35;
        ++v15;
      }
      v17 = Global_WindowsStorage_Untyped_MountPoint(v16);
      if ( DPA_InsertPtr(*(HDPA *)(v17 + 232), 0x7FFFFFFF, v10) == -1 )
      {
LABEL_24:
        CShare::Release((CShare *)v10);
        v10 = 0LL;
      }
    }
  }
  v18 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v18 + 56));
  return v10;
}
