/*
 * XREFs of ?ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z @ 0x180113668
 * Callers:
 *     ?ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z @ 0x180113618 (-ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateBytes(ResourceHolder *this, unsigned __int64 a2, int a3)
{
  return a2 >= *(_QWORD *)this
      && a2 <= *(_QWORD *)this + (unsigned __int64)*(unsigned int *)(*((_QWORD *)this + 1) + 4LL)
      && ResourceHolder::ValidateRecord<unsigned char>(this, a2 - *(_DWORD *)this, a3);
}
