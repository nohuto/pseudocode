/*
 * XREFs of ?SetKGLRefreshedCallback@IsGameManager@@UEAAXP6AXPEAX@Z0@Z @ 0x180091930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IsGameManager::SetKGLRefreshedCallback(
        IsGameManager *this,
        void (__fastcall *refreshKGLCallback)(void *),
        void *pvParameter)
{
  this->_pfnKGLRefreshedCallback = refreshKGLCallback;
  this->_pvKGLRefreshedCallbackParam = pvParameter;
}
