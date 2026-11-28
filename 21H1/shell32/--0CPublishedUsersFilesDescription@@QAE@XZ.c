/*
 * XREFs of ??0CPublishedUsersFilesDescription@@QAE@XZ @ 0x69C4BCC0
 * Callers:
 *     _CPublishedUsersFilesDescription_CreateInstance@12 @ 0x69C51CDD (_CPublishedUsersFilesDescription_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CPublishedUsersFilesDescription *__thiscall CPublishedUsersFilesDescription::CPublishedUsersFilesDescription(
        CPublishedUsersFilesDescription *this)
{
  CPublishedUsersFilesDescription *result; // eax

  *((_DWORD *)this + 3) = &CPublishBase::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 4) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  result = this;
  *(_DWORD *)this = &CPublishedUsersFilesDescription::`vftable'{for `IUsersFilesDescription'};
  *((_DWORD *)this + 1) = &CPublishedUsersFilesDescription::`vftable'{for `IResolvableObject'};
  *((_DWORD *)this + 2) = &CPublishedUsersFilesDescription::`vftable'{for `IPropertyStoreFactory'};
  *((_DWORD *)this + 3) = &CPublishedUsersFilesDescription::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 4) = &CPublishedUsersFilesDescription::`vftable'{for `IPublishedDataPrivate'};
  *((_DWORD *)this + 7) = 1;
  return result;
}
