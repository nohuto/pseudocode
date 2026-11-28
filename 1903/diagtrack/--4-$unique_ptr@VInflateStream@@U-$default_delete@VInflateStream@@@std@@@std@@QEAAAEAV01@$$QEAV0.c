/*
 * XREFs of ??4?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800C33A4
 * Callers:
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1800C8A90 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ??_GInflateStream@@QEAAPEAXI@Z @ 0x1800C40B8 (--_GInflateStream@@QEAAPEAXI@Z.c)
 */

InflateStream **__fastcall std::unique_ptr<InflateStream>::operator=(InflateStream **a1, InflateStream **a2)
{
  InflateStream *v3; // rax
  InflateStream *v4; // rcx

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
      InflateStream::`scalar deleting destructor'(v4, (unsigned int)a2);
  }
  return a1;
}
