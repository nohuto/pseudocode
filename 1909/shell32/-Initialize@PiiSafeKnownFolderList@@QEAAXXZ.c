/*
 * XREFs of ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x180102D2C
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x180102758 (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall PiiSafeKnownFolderList::Initialize(PiiSafeKnownFolderList *this)
{
  PiiSafeKnownFolderList *v1; // rdi
  _BYTE *v2; // r14
  unsigned int v3; // ebp
  PWSTR *v4; // rsi
  PWSTR v5; // r15
  DWORD LastError; // ebx

  v1 = this;
  v2 = &unk_18067B590;
  v3 = 0;
  v4 = (PWSTR *)((char *)this + 384);
  do
  {
    v5 = *v4;
    if ( *v4 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v5);
      SetLastError(LastError);
    }
    *v4 = 0LL;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)((char *)&unk_18067B580 + 20 * (int)v3), 0x4100u, 0LL, v4) >= 0 )
      *(_QWORD *)v1 = *v4;
    ++v3;
    *((_BYTE *)v1 + 8) = *v2;
    ++v4;
    v1 = (PiiSafeKnownFolderList *)((char *)v1 + 16);
    v2 += 20;
  }
  while ( v3 < 0x18 );
}
