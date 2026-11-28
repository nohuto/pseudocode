/*
 * XREFs of ?GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802B84D0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x1802B8CE8 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 *     ?_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z @ 0x1802B8E34 (-_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z.c)
 */

__int64 __fastcall CMyDocsFolder::GetAttributesOf(
        CMyDocsFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  __int64 result; // rax
  int v9; // ebx
  unsigned int v10; // edx
  CMyDocsFolder *v11; // rcx
  int v12; // eax
  unsigned int pvData; // [rsp+40h] [rbp-38h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-34h] BYREF

  if ( a2 && (a2 != 1 || a3 && *a3 && **(_WORD **)a3) )
  {
    result = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 8));
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _ITEMID_CHILD *const *, unsigned int *))(**((_QWORD **)this + 4) + 72LL))(
               *((_QWORD *)this + 4),
               a2,
               a3,
               a4);
    return result;
  }
  v9 = *a4;
  pvData = -258997892;
  pcbData = 4;
  SHRegGetValueW(
    HKEY_CLASSES_ROOT,
    L"CLSID\\{450d8fba-ad25-11d0-98a8-0800361b1103}\\ShellFolder",
    L"Attributes",
    16,
    0LL,
    &pvData,
    &pcbData);
  *a4 = pvData;
  if ( (v9 & 0x20040) != 0 )
    *a4 |= CMyDocsFolder::_GetRealMyDocsAttributes(v11, v10);
  v12 = *((_DWORD *)this + 14);
  if ( !v12 )
  {
    if ( (unsigned int)IsAppCompatModeEnabled(20LL) )
    {
      *((_DWORD *)this + 14) = 2;
LABEL_15:
      *a4 &= 0xEFAFFFBF;
      goto LABEL_16;
    }
    *((_DWORD *)this + 14) = 1;
    v12 = 1;
  }
  if ( v12 == 2 )
    goto LABEL_15;
LABEL_16:
  if ( SHRestricted(REST_MYDOCSNOPROP) )
    *a4 &= ~0x40u;
  return 0LL;
}
