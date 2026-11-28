/*
 * XREFs of ??0CWSDPublisher@@QAE@XZ @ 0x69B88E93
 * Callers:
 *     _CWSDPublisher_CreateInstance@12 @ 0x69B914C0 (_CWSDPublisher_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CWSDPublisher *__thiscall CWSDPublisher::CWSDPublisher(CWSDPublisher *this)
{
  CWSDPublisher *result; // eax

  *(_DWORD *)this = &CWSDPublisher::`vftable'{for `IPublishSharedItems'};
  *((_DWORD *)this + 271) = 0;
  *((_DWORD *)this + 272) = 0;
  *((_DWORD *)this + 273) = 0;
  *((_DWORD *)this + 274) = 0;
  *((_DWORD *)this + 275) = 0;
  *((_DWORD *)this + 276) = 0;
  *((_WORD *)this + 12) = 0;
  *((_WORD *)this + 269) = 0;
  *((_WORD *)this + 526) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CWSDPublisher::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CWSDPublisher::`vftable'{for `IResolvableObject'};
  *((_DWORD *)this + 3) = &CWSDPublisher::`vftable'{for `ILocalPublishedMessages'};
  *((_DWORD *)this + 4) = &CWSDPublisher::`vftable'{for `IPublishedMessageUpdater'};
  *((_DWORD *)this + 5) = 1;
  return result;
}
