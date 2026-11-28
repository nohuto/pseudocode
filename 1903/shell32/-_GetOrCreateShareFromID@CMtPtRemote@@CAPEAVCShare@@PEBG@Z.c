/*
 * XREFs of ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x18046FD2C
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x18046FEE0 (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800887D0 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18009CB34 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CShare@@QEAA@XZ @ 0x18046EFC0 (--0CShare@@QEAA@XZ.c)
 *     ?Release@CShare@@QEAAKXZ @ 0x18046F7C8 (-Release@CShare@@QEAAKXZ.c)
 */

struct CShare *__fastcall CMtPtRemote::_GetOrCreateShareFromID(PCWSTR pszSrch)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  int *v4; // rdx
  __int64 v5; // rcx
  int v6; // esi
  int v7; // edi
  __int64 v8; // rax
  LPCWSTR *Ptr; // rax
  CShare *v10; // rbx
  CShare *v11; // rax
  PWSTR v12; // rax
  PWSTR v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax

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
    v10 = (CShare *)Ptr;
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
    v11 = (CShare *)operator new((DirectUI *)0xC0, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11 )
      v10 = CShare::CShare(v11);
    else
      v10 = 0LL;
    if ( v10 )
    {
      v12 = StrDupW(pszSrch);
      *((_QWORD *)v10 + 20) = v12;
      if ( !v12 )
        goto LABEL_24;
      v13 = StrDupW(pszSrch);
      *((_QWORD *)v10 + 21) = v13;
      if ( !v13 )
        goto LABEL_24;
      while ( 1 )
      {
        v14 = *v13;
        if ( !(_WORD)v14 )
          break;
        if ( (_WORD)v14 == 92 )
          *v13 = 35;
        ++v13;
      }
      v15 = Global_WindowsStorage_Untyped_MountPoint(v14);
      if ( DPA_InsertPtr(*(HDPA *)(v15 + 232), 0x7FFFFFFF, v10) == -1 )
      {
LABEL_24:
        CShare::Release(v10);
        v10 = 0LL;
      }
    }
  }
  v16 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v16 + 56));
  return v10;
}
