/*
 * XREFs of ??0CPublishedMessage@@QAE@XZ @ 0x69C4BC89
 * Callers:
 *     _CPublishedMessage_CreateInstance@12 @ 0x69C51C57 (_CPublishedMessage_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CPublishedMessage *__thiscall CPublishedMessage::CPublishedMessage(CPublishedMessage *this)
{
  CPublishedMessage *result; // eax

  *((_DWORD *)this + 2) = &CPublishBase::`vftable'{for `IPersistStream'};
  result = this;
  *((_DWORD *)this + 3) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  *(_DWORD *)this = &CPublishedMessage::`vftable';
  *((_DWORD *)this + 1) = &CPublishedMessage::`vftable'{for `IPropertyStoreFactory'};
  *((_DWORD *)this + 2) = &CPublishedMessage::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 3) = &CPublishedMessage::`vftable'{for `IPublishedDataPrivate'};
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 7) = 0;
  return result;
}
