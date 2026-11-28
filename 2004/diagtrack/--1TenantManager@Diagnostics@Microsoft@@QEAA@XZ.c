/*
 * XREFs of ??1TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023B190
 * Callers:
 *     ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180183574 (--_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::TenantManager::~TenantManager(char **this)
{
  char *v1; // rsi
  char *j; // rbx
  char **v4; // rax
  char *i; // rax
  char *v6; // rcx

  v1 = *this;
  j = *(char **)*this;
  while ( j != v1 )
  {
    (*(void (__fastcall **)(__int64))(**((_QWORD **)j + 8) + 56LL))(*((_QWORD *)j + 8));
    v4 = (char **)*((_QWORD *)j + 2);
    if ( *((_BYTE *)v4 + 25) )
    {
      for ( i = (char *)*((_QWORD *)j + 1); !i[25] && j == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
        j = i;
      j = i;
    }
    else
    {
      v6 = *v4;
      for ( j = (char *)*((_QWORD *)j + 2); !v6[25]; v6 = *(char **)v6 )
        j = v6;
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>(this);
}
