/*
 * XREFs of CallCopyHooks @ 0x18026C450
 * Callers:
 *     SHELL32_CallFileCopyHooks @ 0x18022C7F0 (SHELL32_CallFileCopyHooks.c)
 * Callees:
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     CreateCopyHooks @ 0x18026C7DC (CreateCopyHooks.c)
 */

__int64 __fastcall CallCopyHooks(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 a5,
        PCWSTR pwszSrc,
        int a7,
        PCWSTR a8,
        int a9)
{
  __int64 v9; // rsi
  int *CopyHooks; // rax
  struct _DPA *v11; // rbx
  __int64 v12; // rsi
  INT_PTR v13; // rdi
  PVOID v14; // rax
  int v15; // ebx
  int (__fastcall ***Ptr)(PVOID, GUID *, __int64 *); // rdi
  unsigned int v17; // edi
  void (*v18)(void); // rax
  CHAR *v19; // rdi
  CHAR *v20; // rsi
  CHAR *v22; // [rsp+30h] [rbp-D0h]
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  CHAR pszDst[272]; // [rsp+70h] [rbp-90h] BYREF
  CHAR v28[272]; // [rsp+180h] [rbp+80h] BYREF

  v9 = a3;
  if ( g_hdpaFileCopyHooks )
  {
LABEL_9:
    v15 = *(_DWORD *)g_hdpaFileCopyHooks;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( --v15 < 0 )
          return 6LL;
        Ptr = (int (__fastcall ***)(PVOID, GUID *, __int64 *))g_pfn_DPA_GetPtr(g_hdpaFileCopyHooks, v15);
        if ( (**Ptr)(Ptr, &GUID_000214fc_0000_0000_c000_000000000046, &v25) < 0 )
          break;
        v17 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, PCWSTR, int, PCWSTR, int))(*(_QWORD *)v25 + 24LL))(
                v25,
                v9,
                a4,
                a5,
                pwszSrc,
                a7,
                a8,
                a9);
        v18 = *(void (**)(void))(*(_QWORD *)v25 + 16LL);
LABEL_19:
        v18();
        if ( v17 != 6 )
          return v17;
      }
      if ( (**Ptr)(Ptr, &GUID_000214ef_0000_0000_c000_000000000046, &v26) >= 0 )
      {
        v19 = 0LL;
        v20 = 0LL;
        if ( pwszSrc )
        {
          SHUnicodeToAnsi(pwszSrc, pszDst, 260);
          v19 = pszDst;
        }
        if ( a8 )
        {
          SHUnicodeToAnsi(a8, v28, 260);
          v20 = v28;
        }
        v22 = v20;
        v9 = a3;
        v17 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, CHAR *, int, CHAR *, int))(*(_QWORD *)v26 + 24LL))(
                v26,
                a3,
                a4,
                a5,
                v19,
                a7,
                v22,
                a9);
        v18 = *(void (**)(void))(*(_QWORD *)v26 + 16LL);
        goto LABEL_19;
      }
    }
  }
  CopyHooks = (int *)CreateCopyHooks();
  v11 = (struct _DPA *)CopyHooks;
  if ( CopyHooks )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_hdpaFileCopyHooks, (signed __int64)CopyHooks, 0LL) )
    {
      if ( *CopyHooks > 0 )
      {
        v12 = (unsigned int)*CopyHooks;
        v13 = 0LL;
        do
        {
          v14 = g_pfn_DPA_GetPtr(v11, v13);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v14 + 16LL))(v14);
          ++v13;
          --v12;
        }
        while ( v12 );
        v9 = a3;
      }
      DPA_Destroy(v11);
    }
    goto LABEL_9;
  }
  return 6LL;
}
