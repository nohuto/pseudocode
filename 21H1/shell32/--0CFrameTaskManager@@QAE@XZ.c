/*
 * XREFs of ??0CFrameTaskManager@@QAE@XZ @ 0x698C339C
 * Callers:
 *     _CFrameTaskManager_CreateInstance@8 @ 0x698C334D (_CFrameTaskManager_CreateInstance@8.c)
 * Callees:
 *     ??0CObjectWithSite@@QAE@XZ @ 0x69A1EA61 (--0CObjectWithSite@@QAE@XZ.c)
 *     ??0ISyncProviderChangeNotify@@QAE@XZ @ 0x69CB14A8 (--0ISyncProviderChangeNotify@@QAE@XZ.c)
 */

CFrameTaskManager *__thiscall CFrameTaskManager::CFrameTaskManager(CFrameTaskManager *this)
{
  CFrameTaskManager *result; // eax
  _DWORD *v3; // ecx

  ISyncProviderChangeNotify::ISyncProviderChangeNotify(this);
  CObjectWithSite::CObjectWithSite((CFrameTaskManager *)((char *)this + 4));
  *((_DWORD *)this + 4) = 0;
  result = this;
  *(_DWORD *)this = &CFrameTaskManager::`vftable'{for `IFrameTaskManager'};
  *((_DWORD *)this + 3) = 1;
  *v3 = &CFrameTaskManager::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 5) = 0;
  return result;
}
