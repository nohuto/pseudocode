/*
 * XREFs of ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x180192834
 * Callers:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180198C74 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x18019E914 (--1RadialControllerActions@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x18019F124 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(
        Windows::Data::Input::RadialControllerActionTriggers *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    operator delete(*(void **)this);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
