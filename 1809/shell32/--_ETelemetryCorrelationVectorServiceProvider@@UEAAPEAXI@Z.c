/*
 * XREFs of ??_ETelemetryCorrelationVectorServiceProvider@@UEAAPEAXI@Z @ 0x180044C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180044D24 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 */

TelemetryCorrelationVectorServiceProvider *__fastcall TelemetryCorrelationVectorServiceProvider::`vector deleting destructor'(
        TelemetryCorrelationVectorServiceProvider *this,
        char a2)
{
  void *v2; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v6; // rax

  v2 = (void *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
  }
  *((_DWORD *)this + 23) = -1073741823;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 10);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
  {
    v6 = GetProcessHeap();
    HeapFree(v6, 0, this);
  }
  return this;
}
