/*
 * XREFs of ??1BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002E058
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$1 @ 0x18002ABF4 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$1.c)
 * Callees:
 *     ??1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800042DC (--1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::~BlackBox(Microsoft::Diagnostics::BlackBox *this)
{
  char *v2; // rcx
  char *v3; // rcx

  Microsoft::Diagnostics::BlackBox::CircularStringLog::~CircularStringLog((Microsoft::Diagnostics::BlackBox *)((char *)this + 208));
  Microsoft::Diagnostics::BlackBox::CircularStringLog::~CircularStringLog((Microsoft::Diagnostics::BlackBox *)((char *)this + 96));
  v2 = (char *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    std::_Deallocate(v2, (*((_QWORD *)this + 10) - (_QWORD)v2) / 40LL, 0x28uLL);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v3 = (char *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    std::_Deallocate(v3, (*((_QWORD *)this + 6) - (_QWORD)v3) / 40LL, 0x28uLL);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    std::_Deallocate(*(char **)this, (*((_QWORD *)this + 2) - *(_QWORD *)this) / 48LL, 0x30uLL);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
