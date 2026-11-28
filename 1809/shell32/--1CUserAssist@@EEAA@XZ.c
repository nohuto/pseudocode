/*
 * XREFs of ??1CUserAssist@@EEAA@XZ @ 0x1804C39C0
 * Callers:
 *     ??_GCUserAssist@@EEAAPEAXI@Z @ 0x1804C3A30 (--_GCUserAssist@@EEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 */

void __fastcall CUserAssist::~CUserAssist(CUserAssist *this)
{
  void *v2; // rcx
  struct _DSA *v3; // rcx

  *(_QWORD *)this = &CUserAssist::`vftable'{for `IShellUserAssist'};
  *((_QWORD *)this + 1) = &CUserAssist::`vftable'{for `IShellUserAssist2'};
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    CloseHandle(v2);
  v3 = (struct _DSA *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 3) = 2004318071LL;
  if ( v3 )
  {
    DSA_Destroy(v3);
    *((_QWORD *)this + 4) = 0LL;
  }
}
