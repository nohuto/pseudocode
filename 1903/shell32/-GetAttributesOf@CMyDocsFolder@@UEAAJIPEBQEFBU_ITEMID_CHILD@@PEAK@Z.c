/*
 * XREFs of ?GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18031BD20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x180034E88 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     SHRestricted @ 0x18005B9E0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x18031C5FC (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 *     ?_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z @ 0x18031C768 (-_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z.c)
 */

__int64 __fastcall CMyDocsFolder::GetAttributesOf(
        CMyDocsFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  int *v8; // r9
  int v9; // ebx
  unsigned int v10; // edx
  CMyDocsFolder *v11; // rcx
  int v12; // eax
  __int64 result; // rax
  unsigned int pvData; // [rsp+40h] [rbp-38h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-34h] BYREF

  if ( (unsigned int)IsSelf(a2, a3) )
  {
    v9 = *v8;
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
        goto LABEL_9;
      }
      v12 = 1;
      *((_DWORD *)this + 14) = 1;
    }
    if ( v12 != 2 )
    {
LABEL_10:
      if ( SHRestricted(REST_MYDOCSNOPROP) )
        *a4 &= ~0x40u;
      return 0LL;
    }
LABEL_9:
    *a4 &= 0xEFAFFFBF;
    goto LABEL_10;
  }
  result = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 8));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _ITEMID_CHILD *const *, unsigned int *))(**((_QWORD **)this + 4) + 72LL))(
             *((_QWORD *)this + 4),
             a2,
             a3,
             a4);
  return result;
}
