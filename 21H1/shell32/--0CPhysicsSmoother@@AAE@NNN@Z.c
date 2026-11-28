/*
 * XREFs of ??0CPhysicsSmoother@@AAE@NNN@Z @ 0x69C36EFE
 * Callers:
 *     ?s_CreateInstance@CPhysicsSmoother@@SGJNNNPAPAV1@@Z @ 0x69C37344 (-s_CreateInstance@CPhysicsSmoother@@SGJNNNPAPAV1@@Z.c)
 * Callees:
 *     <none>
 */

CPhysicsSmoother *__thiscall CPhysicsSmoother::CPhysicsSmoother(
        CPhysicsSmoother *this,
        double a2,
        double a3,
        double a4)
{
  CPhysicsSmoother *result; // eax

  result = this;
  *(double *)this = a2;
  *((double *)this + 1) = a2;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((double *)this + 2) = a3;
  *((double *)this + 3) = a3;
  *((double *)this + 4) = a4;
  *((double *)this + 5) = a4;
  *((double *)this + 6) = 1.0;
  *((double *)this + 7) = 0.0;
  *((double *)this + 8) = 0.0;
  *((double *)this + 10) = 0.0;
  *((double *)this + 11) = 0.0;
  *((_BYTE *)this + 96) = 1;
  return result;
}
