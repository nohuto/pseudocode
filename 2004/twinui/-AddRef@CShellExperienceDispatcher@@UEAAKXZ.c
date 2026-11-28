/*
 * XREFs of ?AddRef@CShellExperienceDispatcher@@UEAAKXZ @ 0x18006C570
 * Callers:
 *     ?AddRef@CShellExperienceDispatcher@@W7EAAKXZ @ 0x1800C8640 (-AddRef@CShellExperienceDispatcher@@W7EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WCI@EAAKXZ @ 0x1800C8650 (-AddRef@CShellExperienceDispatcher@@WCI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WDA@EAAKXZ @ 0x1800C8660 (-AddRef@CShellExperienceDispatcher@@WDA@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WFI@EAAKXZ @ 0x1800C8670 (-AddRef@CShellExperienceDispatcher@@WFI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WGA@EAAKXZ @ 0x1800C8680 (-AddRef@CShellExperienceDispatcher@@WGA@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WJI@EAAKXZ @ 0x1800C8690 (-AddRef@CShellExperienceDispatcher@@WJI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WKA@EAAKXZ @ 0x1800C86A0 (-AddRef@CShellExperienceDispatcher@@WKA@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WKI@EAAKXZ @ 0x1800C86B0 (-AddRef@CShellExperienceDispatcher@@WKI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WLA@EAAKXZ @ 0x1800C86C0 (-AddRef@CShellExperienceDispatcher@@WLA@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WLI@EAAKXZ @ 0x1800C86D0 (-AddRef@CShellExperienceDispatcher@@WLI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WMA@EAAKXZ @ 0x1800C86E0 (-AddRef@CShellExperienceDispatcher@@WMA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CShellExperienceDispatcher::AddRef(CShellExperienceDispatcher *this)
{
  signed __int64 v1; // rax
  int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 26);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 26, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
