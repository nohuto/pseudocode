/*
 * XREFs of ??_ECFeaturesOnDemandInstallProgressHandler@@UEAAPEAXI@Z @ 0x180051410
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

CFeaturesOnDemandInstallProgressHandler *__fastcall CFeaturesOnDemandInstallProgressHandler::`vector deleting destructor'(
        CFeaturesOnDemandInstallProgressHandler *this,
        char a2)
{
  void *v3; // rcx
  _QWORD **v5; // rax
  _QWORD *v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx

  v3 = (void *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v5 = (_QWORD **)*((_QWORD *)this + 6);
  v6 = *v5;
  *v5 = v5;
  *(_QWORD *)(*((_QWORD *)this + 6) + 8LL) = *((_QWORD *)this + 6);
  v7 = (_QWORD *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 7) = 0LL;
  if ( v6 != v7 )
  {
    do
    {
      v8 = (_QWORD *)*v6;
      operator delete(v6);
      v7 = (_QWORD *)*((_QWORD *)this + 6);
      v6 = v8;
    }
    while ( v8 != v7 );
  }
  operator delete(v7);
  std::wstring::~wstring((void **)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
