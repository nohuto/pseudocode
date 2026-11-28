/*
 * XREFs of ?AddRef@CShellExperienceViewStateChangedEventArgs@@UEAAKXZ @ 0x180061650
 * Callers:
 *     ?AddRef@CShellExperienceViewStateChangedEventArgs@@W7EAAKXZ @ 0x1800B1F20 (-AddRef@CShellExperienceViewStateChangedEventArgs@@W7EAAKXZ.c)
 *     ?AddRef@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ @ 0x1800B1F30 (-AddRef@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceViewStateChangedEventArgs@@WDA@EAAKXZ @ 0x1800B1F40 (-AddRef@CShellExperienceViewStateChangedEventArgs@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CShellExperienceViewStateChangedEventArgs::AddRef(
        CShellExperienceViewStateChangedEventArgs *this)
{
  signed __int64 v1; // rax
  int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 8);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 8, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
