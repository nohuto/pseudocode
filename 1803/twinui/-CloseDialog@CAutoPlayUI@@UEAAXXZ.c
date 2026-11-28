/*
 * XREFs of ?CloseDialog@CAutoPlayUI@@UEAAXXZ @ 0x1800F6810
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseDialog@CAutoplayDialog@@QEAAXXZ @ 0x1800FC610 (-CloseDialog@CAutoplayDialog@@QEAAXXZ.c)
 */

void __fastcall CAutoPlayUI::CloseDialog(CAutoPlayUI *this)
{
  CAutoplayDialog *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v2 = (CAutoplayDialog *)*((_QWORD *)this + 2);
  if ( v2 )
    CAutoplayDialog::CloseDialog(v2);
  v3 = (char *)*((_QWORD *)this + 9);
  *((_BYTE *)this + 80) = 0;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    SetEvent(v3);
  v4 = (char *)*((_QWORD *)this + 8);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    SetEvent(v4);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
