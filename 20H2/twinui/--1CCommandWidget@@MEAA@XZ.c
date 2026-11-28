/*
 * XREFs of ??1CCommandWidget@@MEAA@XZ @ 0x18035C128
 * Callers:
 *     ??_GCCommandItemWidget@@MEAAPEAXI@Z @ 0x18035BE60 (--_GCCommandItemWidget@@MEAAPEAXI@Z.c)
 *     ??_GCCommandWidget@@MEAAPEAXI@Z @ 0x18035C180 (--_GCCommandWidget@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x180350958 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

void __fastcall CCommandWidget::~CCommandWidget(CCommandWidget *this)
{
  ICommandInvoker *v2; // rcx

  *(_QWORD *)this = &CCommandWidget::`vftable';
  v2 = (ICommandInvoker *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    *((_QWORD *)this + 7) = 0LL;
    ICommandInvoker::Release(v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 8);
  *(_QWORD *)this = &CSettingsWidget::`vftable';
}
