/*
 * XREFs of ?CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C958
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A0A50 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CApplyDateChange@@UEAAKXZ @ 0x18019E180 (-Release@CApplyDateChange@@UEAAKXZ.c)
 */

__int64 __fastcall CApplyDateChange_CreateInstance(
        const struct _tagpropertykey *a1,
        struct _FILETIME a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v8; // esi
  char *v9; // rax
  _QWORD *v10; // rdi
  DWORD pid; // eax

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x30);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 2) = 1;
    *(_QWORD *)v9 = &CApplyDateChange::`vftable';
    *(GUID *)(v9 + 12) = a1->fmtid;
    pid = a1->pid;
    v10[5] = 0LL;
    *((_DWORD *)v10 + 7) = pid;
    v10[4] = a2;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = QISearch(v10, &stru_180581AF0, a3, a4);
    CApplyDateChange::Release((CApplyDateChange *)v10);
  }
  return v8;
}
