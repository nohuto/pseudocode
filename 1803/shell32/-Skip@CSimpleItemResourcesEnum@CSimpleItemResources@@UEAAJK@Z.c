/*
 * XREFs of ?Skip@CSimpleItemResourcesEnum@CSimpleItemResources@@UEAAJK@Z @ 0x18022BFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleItemResources::CSimpleItemResourcesEnum::Skip(
        CSimpleItemResources::CSimpleItemResourcesEnum *this,
        unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned __int64 v3; // rax

  v2 = 0;
  *((_QWORD *)this + 6) += a2;
  v3 = *((_QWORD *)this + 3);
  if ( *((_QWORD *)this + 6) > v3 )
  {
    v2 = 1;
    *((_QWORD *)this + 6) = v3;
  }
  return v2;
}
